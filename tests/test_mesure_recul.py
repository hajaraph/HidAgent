import csv
from pathlib import Path
import subprocess
import sys
from tempfile import TemporaryDirectory
import unittest

import cv2
import numpy as np


SCRIPT = Path(__file__).resolve().parents[1] / "tools" / "mesure_recul.py"


class RecoilVideoTest(unittest.TestCase):
    def test_two_peaks_and_return_to_reference(self):
        width, height = 320, 240
        texture = np.random.default_rng(7).integers(0, 256, (height, width), dtype=np.uint8)
        image = cv2.cvtColor(cv2.GaussianBlur(texture, (3, 3), 0), cv2.COLOR_GRAY2BGR)
        shifts = [(0, 0), (-2, 3), (-5, 8), (-2, 3), (0, 0),
                  (0, 0), (2, 4), (6, 10), (2, 3), (0, 0)]

        with TemporaryDirectory() as directory:
            video = Path(directory) / "rafale.avi"
            output = Path(directory) / "mesure.csv"
            writer = cv2.VideoWriter(str(video), cv2.VideoWriter_fourcc(*"MJPG"), 60, (width, height))
            self.assertTrue(writer.isOpened())
            try:
                for dx, dy in shifts:
                    transform = np.float32([[1, 0, dx], [0, 1, dy]])
                    writer.write(cv2.warpAffine(image, transform, (width, height), borderMode=cv2.BORDER_REFLECT))
            finally:
                writer.release()

            result = subprocess.run(
                [sys.executable, str(SCRIPT), str(video), "-o", str(output), "--zone", "24", "24", "272", "192"],
                capture_output=True, text=True, check=False,
            )
            self.assertEqual(result.returncode, 0, result.stderr)
            with output.open(encoding="utf-8", newline="") as stream:
                rows = list(csv.DictReader(stream))

            segment = subprocess.run(
                [sys.executable, str(SCRIPT), str(video), "--debut", "0.05", "--fin", "0.1",
                 "--zone", "24", "24", "272", "192"],
                capture_output=True, text=True, check=False,
            )
            self.assertEqual(segment.returncode, 0, segment.stderr)
            segment_rows = list(csv.DictReader(segment.stdout.splitlines()))

        self.assertEqual(len(rows), len(shifts))
        self.assertEqual(len(segment_rows), 3)
        self.assertEqual(segment_rows[0]["visee_y_px"], "0.000")
        self.assertAlmostEqual(float(segment_rows[1]["visee_y_px"]), -3, delta=0.35)
        peaks = [row for row in rows if row["pic_visible"] == "1"]
        self.assertEqual([row["image"] for row in peaks], ["2", "7"])
        for row, (dx, dy) in zip(rows, shifts):
            self.assertAlmostEqual(float(row["visee_x_px"]), -dx, delta=0.35)
            self.assertAlmostEqual(float(row["visee_y_px"]), dy, delta=0.35)
            expected_return = "1" if (dx, dy) == (0, 0) else "0"
            self.assertEqual(row["proche_du_depart"], expected_return)

    def test_default_follows_decor_around_fixed_scope(self):
        width, height = 320, 240
        texture = np.random.default_rng(21).integers(0, 256, (height, width), dtype=np.uint8)
        decor = cv2.cvtColor(cv2.GaussianBlur(texture, (3, 3), 0), cv2.COLOR_GRAY2BGR)
        yy, xx = np.indices((200, 74))
        scope = cv2.cvtColor(np.where((xx // 8 + yy // 8) % 2, 220, 40).astype(np.uint8),
                             cv2.COLOR_GRAY2BGR)
        shifts = [(0, 0), (-2, 10), (-4, 25), (-6, 40), (-8, 55),
                  (-10, 70), (-12, 85), (-10, 75), (-8, 65), (-6, 55),
                  (-4, 45), (-2, 30), (0, 15), (0, 0)]

        with TemporaryDirectory() as directory:
            video = Path(directory) / "visee.avi"
            output = Path(directory) / "mesure.csv"
            writer = cv2.VideoWriter(str(video), cv2.VideoWriter_fourcc(*"MJPG"), 60, (width, height))
            self.assertTrue(writer.isOpened())
            try:
                for dx, dy in shifts:
                    transform = np.float32([[1, 0, dx], [0, 1, dy]])
                    frame = cv2.warpAffine(decor, transform, (width, height), borderMode=cv2.BORDER_REFLECT)
                    frame[20:220, 123:197] = scope
                    writer.write(frame)
            finally:
                writer.release()

            result = subprocess.run([sys.executable, str(SCRIPT), str(video), "-o", str(output)],
                                    capture_output=True, text=True, check=False)
            self.assertEqual(result.returncode, 0, result.stderr)
            with output.open(encoding="utf-8", newline="") as stream:
                rows = list(csv.DictReader(stream))

        self.assertEqual(len(rows), len(shifts))
        self.assertGreater(float(rows[6]["visee_y_px"]), 70)
        self.assertAlmostEqual(float(rows[-1]["visee_x_px"]), 0, delta=2)
        self.assertAlmostEqual(float(rows[-1]["visee_y_px"]), 0, delta=2)


if __name__ == "__main__":
    unittest.main()

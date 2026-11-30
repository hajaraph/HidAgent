# HidAgent

HidAgent est une application Windows en C++20 et WinUI 3 pour Farlight 84. Elle regroupe la répétition des clics, la correction du recul et une visée assistée. Les pages **Tir** et **Visée** s'activent séparément.

## Fonctionnement

- **Tir** : répétition du clic gauche à une cadence réglable, correction verticale du recul, échelle et humanisation. Les réglages de cette page sont disponibles quand le multitap est activé.
- **Visée** : recherche de marqueurs rouges dans l'image ou de cibles via la lecture mémoire de Farlight 84, puis déplacement progressif du curseur. La vitesse, la zone morte, la cadence et le déclencheur sont réglables. Ce module n'utilise pas de modèle d'IA.
- **Profil** : les réglages sont lus au démarrage et enregistrés à la fermeture dans `hidagent.ini`, à côté de l'application effectivement lancée. Le journal `hidagent.log` se trouve au même endroit.

La lecture mémoire dépend des offsets du jeu définis dans la section `[Memory]` du profil et des droits d'accès au processus. Si Windows ou le jeu refuse cet accès, le mode mémoire ne peut pas fonctionner. Même lorsque l'accès est permis, des offsets devenus obsolètes peuvent empêcher la détection des cibles.

## Installer et lancer

La version compilée est publiée dans l’onglet **Releases** de ce dépôt GitHub. Pour le tag `v2.5.0`, GitHub Actions générera `HidAgent-v2.5.0.exe` et `HidAgent-2.5.0.msi` :

- L'EXE déploie ses fichiers dans `%LOCALAPPDATA%\HidAgent`, puis lance l'application depuis ce dossier.
- Le MSI installe l'application pour l'utilisateur courant dans `%LOCALAPPDATA%\Programs\HidAgent` et crée des raccourcis sur le Bureau et dans le menu Démarrer.

Le paquet contient `interception.dll`, mais les actions souris nécessitent aussi le pilote système [Interception v1.0.1 (téléchargement officiel)](https://github.com/oblitum/Interception/releases/download/v1.0.1/Interception.zip). Son installation demande des droits administrateur ; consultez les [instructions officielles](https://github.com/oblitum/Interception#driver-installation). Si le pilote n'est pas disponible, `hidagent.log` indique `input=indisponible` et les actions souris ne sont pas envoyées.

## Utilisation

Dans **Tir**, activez le multitap, puis réglez la répétition et l'anti-recul. Dans **Visée**, activez l'aim indépendamment et choisissez son déclencheur : clic gauche, clic droit, les deux boutons ou une touche du clavier. Le cercle de zone peut être affiché et redimensionné en faisant glisser son bord.

| Raccourci | Action |
| --- | --- |
| Pavé numérique `0` | Activer ou désactiver le multitap |
| Pavé numérique `7` | Activer ou désactiver la répétition |
| Pavé numérique `8` | Activer ou désactiver l'anti-recul |
| Pavé numérique `9` | Basculer l'humanisation entre 0 et 30 % |
| Pavé numérique `+` | Activer ou désactiver la visée |
| Pavé numérique `-` | Afficher ou masquer le cercle de zone |

Le bouton **Recharger les réglages** relit `hidagent.ini`. Le bouton **Test 10 clics** tente d'envoyer dix clics via le pilote d'entrée disponible.

## Compiler

Pré-requis : Windows 10 version 2004 (build 19041) ou plus récent, Visual Studio avec les toolsets C++ `v145` (application) et `v143` (lanceur), le SDK Windows et PowerShell. Le projet restaure Microsoft Windows App SDK et C++/WinRT depuis NuGet. Le script local attend Visual Studio dans `C:\Program Files\Microsoft Visual Studio\18\Community` ; adaptez ce chemin dans le script si nécessaire.

Depuis la racine du dépôt :

```powershell
.\tests\build_hidagent.bat
```

Le résultat est `dist\HidAgent.exe`. La première construction peut aussi télécharger la DLL Interception officielle utilisée pour l'empaquetage.

Pour construire le MSI, installez WiX Toolset 3.14, puis exécutez après la construction de l'EXE :

```powershell
powershell.exe -NoProfile -ExecutionPolicy Bypass -File .\tests\build_msi.ps1 -Version 2.5.0
```

Le résultat local est `dist\HidAgent-2.5.0.msi`. GitHub Actions publie l'EXE et le MSI avec un tag `vMAJEUR.MINEUR.CORRECTIF` ou `vMAJEUR.MINEUR.CORRECTIF.0`. Quand une note existe dans `.github/release-notes/`, le workflow l'ajoute à la description GitHub de la release ; sinon, il génère les notes automatiquement. La note de `v2.5.0` est dans [`.github/release-notes/2.5.0.md`](.github/release-notes/2.5.0.md).

## Vérifier

```powershell
.\tests\build.bat
.\tests\engine_test.exe
powershell.exe -NoProfile -ExecutionPolicy Bypass -File .\tests\smoke_winui.ps1
```

Le test de l'interface nécessite que l'application ait déjà été compilée. Il ouvre HidAgent, vérifie la navigation et l'état des contrôles, puis ferme la fenêtre.

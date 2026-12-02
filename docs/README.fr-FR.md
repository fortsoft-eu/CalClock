# CalClock

[Čeština](README.cs-CZ.md) · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · **Français** · [Español](README.es-ES.md) · [Italiano](README.it-IT.md) · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · [Slovenčina](README.sk-SK.md) · [Dansk](README.da-DK.md) · [Suomi](README.fi-FI.md) · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · [Svenska](README.sv-SE.md) · [Türkçe](README.tr-TR.md) · [Eesti](README.et-EE.md) · [Gaeilge](README.ga-IE.md) · [Lietuvių](README.lt-LT.md) · [Latviešu](README.lv-LV.md) · [Magyar](README.hu-HU.md) · [Malti](README.mt-MT.md) · [Nederlands](README.nl-NL.md) · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · [Slovenščina](README.sl-SI.md) · [Crnogorski](README.cnr-Latn-ME.md) · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

CalClock est une application native Win32/x86 pour Windows Vista et versions ultérieures qui affiche sur le bureau Windows des horloges et calendriers flottants configurables indépendamment. Elle fonctionne dans la zone de notification et ne nécessite pas de fenêtre de commande permanente.

## Premiers pas

Extrayez `CalClock.exe` et `license.txt` du paquet ZIP dans un dossier, puis lancez `CalClock.exe`. Aucune
installation ni aucun droit d’administrateur ne sont nécessaires. Pour quitter, choisissez Quitter dans le
menu de l’icône de notification.

## Fonctionnalités

- Jusqu’à 32 widgets configurables indépendamment
- Langue, fuseau horaire, décalage, visibilité et maintien au premier plan propres à chaque widget
- Horloges analogiques fondées sur le contrôle Windows `ClockWndMain`, avec détection des tailles disponibles et prise en charge de la trotteuse
- Horloges numériques avec polices, couleurs, opacité, marges intérieures, bordures, zéro initial facultatif et arrière-plan transparent facultatif
- Calendriers Windows natifs avec sélection de dates, quatre styles de bordure, couleur de bordure configurable, numéros de semaine, choix du premier jour et 33 formats de copie
- Panneaux calendrier et horloge avec jusqu’à deux horloges supplémentaires nommées dans des fuseaux indépendants, tailles de cadran distinctes, quatre styles de bordure, couleur configurable, texte UTC, zéro initial et police distincte pour chaque ligne de texte
- Alarmes avec choix des jours, indication visuelle, lecture audio interne, répétition, commandes locales et appels de scripts HTTP/HTTPS
- Signaux horaires propres à chaque horloge, toutes les 1, 5, 10, 15, 20, 30 ou 60 minutes, les signaux simultanés étant réunis en une seule séquence
- Commande Couper le son par horloge et commande à cocher Couper tous les sons dans la zone de notification
- Démarrage automatique avec Windows facultatif
- Accrochage facultatif aux bords de la zone de travail dans un rayon de cinq pixels pendant le déplacement, activé par défaut ; l’attachement reste conservé lors du redimensionnement
- Synchronisation NTP sans modification de l’horloge système Windows
- Plusieurs préréglages NTP pour la Tchéquie et la Slovaquie, PTB, Ubuntu/NTP Pool ou des serveurs personnalisés
- Stockage des paramètres dans le Registre ou en XML, avec importation et exportation XML
- Commandes dans la zone de notification avec restauration des widgets masqués en dernier
- Identification des widgets et alignement stable sur une grille sans chevauchement
- Aperçu immédiat de l’apparence, annulation et restauration de l’apparence par défaut de chaque widget
- Polices de l’application et des widgets, styles visuels et lissage ClearType, GDI ou désactivé
- Interface en 36 variantes linguistiques, avec choix indépendant pour l’application et chaque widget

## Types de widgets

| Widget | Description |
| --- | --- |
| Horloge analogique | Cadran Windows flottant avec les tailles et la trotteuse facultative fournies par la version actuelle de Windows |
| Horloge numérique | Affichage numérique flottant configurable avec texte UTC, zéro initial, bordures et transparence facultatifs |
| Calendrier | Calendrier mensuel natif déplaçable avec sélection de date, bordures configurables et formats de copie |
| Calendrier avec horloge | Panneau combinant calendrier natif, horloge analogique, lignes de texte configurables, affichage UTC et bordures |
| Horloge sur moniteur | Horloge numérique occupant un ou plusieurs moniteurs sélectionnés, avec obscurcissement facultatif et UTC sur une ligne distincte |

Au premier démarrage, CalClock choisit la langue selon celle de l’interface Windows et utilise l’anglais américain si elle n’est pas prise en charge. Une horloge analogique visible est créée par défaut. Chaque widget conserve sa position et ses paramètres entre les exécutions. Lorsque les Paramètres sont ouverts, une horloge sur moniteur est toujours représentée par un aperçu déplaçable aux proportions du moniteur sélectionné. `Esc` masque cette horloge et supprime son obscurcissement même lorsque les Paramètres sont actifs. Le pointeur disparaît après une courte inactivité au-dessus des horloges sur moniteur et des moniteurs obscurcis, puis réapparaît au mouvement de la souris. Il reste visible sur le petit aperçu des Paramètres.

## Commandes

- Déplacez une horloge ou un panneau avec le bouton gauche de la souris.
- Déplacez un calendrier indépendant en le saisissant dans une zone libre.
- Faites un clic droit sur un widget ou l’icône de notification pour ouvrir son menu contextuel.
- Un clic gauche sur l’icône de notification masque les widgets visibles. S’ils sont tous masqués, le clic suivant restaure uniquement ceux masqués en dernier.
- Un double-clic sur un cadran active ou désactive les secondes. Dans un panneau calendrier et horloge, seul un double-clic directement sur le cadran principal bascule la trotteuse. Les horloges supplémentaires n’en ont pas.
- `F1` ouvre l’Aide, `B` les Paramètres, `M` bascule la sourdine globale et `Esc` masque un widget ou arrête une alarme active.
- Appuyez sur `Alt+0`, `Alt+1`, `Alt+2` ou `Alt+3` dans les widgets Horloge analogique et Calendrier avec horloge pour choisir la taille du cadran principal, de la plus petite à la plus grande.
- Un double-clic sur un widget dans les Paramètres le rend visible si nécessaire, coche `Visible` et le repère brièvement sur le bureau.
- Ouvrir les Paramètres depuis le menu contextuel d’un widget sélectionne immédiatement celui-ci.
- Supprimer ou Suppr retire toute la sélection lors de l’application. `Inser` bascule la sélection de l’élément courant et descend le curseur de liste d’une ligne.
- `Ctrl+A` sélectionne tous les widgets dans la liste des paramètres. `Ctrl+C` copie les widgets sélectionnés
  ; `Ctrl+V` ajoute leurs copies à la fin dans l’ordre de la liste. Les copies reprennent tous les paramètres
  et reçoivent un suffixe de nom dans la langue de l’application. Dupliquer effectue directement la même
  opération. La limite est de 32 widgets. Si toutes les copies ne tiennent pas, celles qui tiennent sont
  ajoutées dans l’ordre et un message signale les autres.

Dans les paramètres et le calculateur de temps, Ctrl+Tab passe à l’onglet suivant et Ctrl+Shift+Tab à l’onglet
précédent.

L’ouverture des paramètres depuis l’icône de notification affiche les paramètres du dernier widget sélectionné.

Les Paramètres mémorisent le dernier onglet ouvert et le dernier type de widget ajouté.

Les dates du calendrier se copient dans 33 formats : locaux, triables, jour ou mois en premier, textuels et avec jour de la semaine. Chaque masque est disponible dans chaque langue d’interface. Le format court local par défaut suit la langue du widget ; les noms de mois et de jours aussi. Les entrées présentent le masque et un exemple actualisé.

Un panneau calendrier et horloge peut afficher jusqu’à deux horloges supplémentaires. Activez chacune dans Général et choisissez son nom et son fuseau. Les fuseaux nommés suivent leurs propres règles d’heure d’été ; les décalages UTC fixes restent constants. Quand les horloges supplémentaires sont activées, chaque horloge affiche son jour local sous l’heure. Les trois listes de taille d’Apparence commandent, dans l’ordre, l’horloge principale, Horloge 1 et Horloge 2. Un clic droit sur un cadran supplémentaire permet d’en choisir la taille. Ces horloges n’affichent jamais les secondes et partagent langue, format horaire, polices et décalage du widget. Ajouter, retirer ou redimensionner les horloges conserve l’attachement aux mêmes bords de la zone de travail.

Dans ce panneau, la date supérieure est un lien ramenant le calendrier à aujourd’hui ; le texte de fuseau inférieur ouvre les paramètres classiques Date et heure de Windows.

Les panneaux calendrier et horloge peuvent afficher les notifications de date et d’heure de Windows au-dessus du lien inférieur. L’option **Notifications de date et d’heure** de l’onglet **Général** est activée par défaut et enregistrée séparément pour chaque panneau. Lorsque plusieurs notifications s’appliquent, elles s’affichent les unes sous les autres, comme dans Windows. Si l’option est désactivée ou qu’aucune notification ne s’applique, le panneau conserve sa taille et sa disposition d’origine, sans réserver d’espace vide.

`Aligner sur une grille` place les widgets de bureau visibles sur une grille stable sans chevauchement en préservant approximativement leur disposition manuelle. Le widget ayant lancé la commande depuis son menu reste en place ; la commande de la zone de notification traite chaque moniteur indépendamment. Les horloges sur moniteur sont exclues.

## Apparence

Pour les calendriers indépendants, **Ligne Aujourd’hui**, dans le menu du widget ou l’onglet Apparence, contrôle la ligne du bas. Elle est cochée par défaut ; la décocher masque la ligne et réduit le calendrier. Le choix est enregistré par widget. **Aller à aujourd’hui** reste disponible dans le menu et revient à la vue mensuelle. Lorsque la date change selon l’heure du widget, une sélection correspondant à Aujourd’hui passe au nouveau jour. Les autres dates sélectionnées restent fixes ; elles commencent à suivre Aujourd’hui uniquement si elles correspondent à la date du jour pendant que le calendrier est ouvert. La vue du calendrier est conservée, et le repère ainsi que la ligne Aujourd’hui sont toujours actualisés.

Les modifications d’apparence sont immédiatement prévisualisées sur le widget sélectionné. `Apparence par défaut` rétablit les valeurs par défaut de ce type de widget. À la fermeture des paramètres avec des modifications non appliquées, une confirmation d’enregistrement est demandée. Cet avertissement est activé par défaut et peut être désactivé dans l’onglet Application.

Horloges numériques, calendriers et panneaux combinés partagent quatre styles de bordure. Le style simple possède une couleur configurable ; la largeur est réglable lorsque le widget la prend en charge. Les horloges numériques transparentes proposent les mêmes styles que les opaques. Les polices de calendrier personnalisées sont prises en charge avec l’apparence classique de Windows ou lorsque les thèmes sont désactivés pour le widget.

La langue de l’application, la police d’interface, le lissage, le stockage, le démarrage Windows et l’accrochage aux bords sont globaux et se règlent dans Application. La désactivation des thèmes dans l’onglet Application concerne les fenêtres Paramètres, Aide, À propos, Calculateur de temps et Rechercher. Chaque widget utilise son propre réglage de thèmes. La source horaire est également globale. Langue du widget, lissage, styles, fuseau, décalage, alarme et signal horaire se règlent indépendamment. Le lissage propose **ClearType**, **GDI** et **Aucun**.

Les styles Windows Standard et Windows Classic nécessitent Désactiver les thèmes et concernent uniquement
Paramètres, Aide, À propos, Calculateur de temps et Rechercher. Avec la police système par défaut, Windows
Standard utilise une palette gris chaud et Tahoma 8 pt, tandis que Windows Classic utilise un gris neutre et
Microsoft Sans Serif 8 pt. Une police d’application personnalisée reste prioritaire. La licence conserve sa
police à chasse fixe. Seuls GDI et Aucun sont proposés pour le lissage dans ce mode : un choix ClearType
enregistré utilise temporairement GDI et revient à la désactivation du mode. Si les styles visuels sont
désactivés dans Windows, les options d’apparence apparaissent décochées et désactivées sans modifier les choix
enregistrés.

Le curseur **Volume audio** de l’onglet Alarme règle les fichiers lus en interne séparément pour chaque widget et indique le niveau en dB. La valeur par défaut **−18 dB** conserve le niveau d’origine du fichier (**100%**). Vers la droite, le son est amplifié ; le maximum **0 dB** correspond à environ **794%** de l’amplitude initiale. Tout à gauche, **−∞ dB** signifie silence. Les modifications s’appliquent pendant le test audio. L’amplification concerne l’audio décodé, dont WAV, MP3, WMA, AAC, M4A et FLAC si Windows les prend en charge. L’ancienne lecture de fichiers non décodables, comme MIDI, est limitée à 100%.

**Jouer une sonnerie intégrée**: Dans l’onglet Alarme, cette option active six sonneries intégrées. Sonnerie
électronique 1 (Bell3.mp3) est la valeur par défaut. La sonnerie commence immédiatement et se répète toutes
les cinq secondes jusqu’à l’arrêt de l’alarme. Tester joue une seule sonnerie. Le curseur de volume séparé
sous la liste utilise la même échelle en dB que la lecture de fichiers et agit pendant le test. L’activation,
le choix et le volume sont enregistrés par widget. La coupure du son s’applique aussi à la sonnerie.

Les jours d’alarme suivent le premier jour de semaine de la culture sélectionnée pour l’application. Les jours enregistrés gardent leur signification après un changement de langue. Activer une alarme par le menu sans aucun jour sélectionné ouvre l’onglet Alarme correspondant au lieu d’activer une alarme incapable de se déclencher.

**Zéro initial** propose **Oui** (par défaut), **Non, garder l’espace** et **Non, sans espace**. **Non, garder l’espace** masque le zéro en conservant sa largeur réelle dans la police choisie ; les autres chiffres gardent ainsi leur position même en police proportionnelle. Les horloges sur moniteur affichent par défaut du texte blanc sur fond noir.

## Calculateur de temps

Ouvrez Calculateur de temps depuis le menu de n’importe quel widget ou de l’icône de la zone de notification.
L’onglet Intervalle de temps calcule la différence entre deux dates et heures. L’onglet Valeurs rondes met en
évidence dans le calendrier les valeurs rondes, les chiffres répétés et les anniversaires mensuels et annuels
depuis le début choisi. L’onglet Dates et heures prédéfinies permet d’ajouter, de modifier, de trier et de
supprimer des dates et heures avec une description. Les dates et heures sont enregistrées séparément dans
`%APPDATA%\FortSoft\CalClock\times.xml`. Les exports des paramètres incluent ces entrées. L’importation
conserve les entrées existantes et ignore uniquement celles dont l’instant UTC et la description complète sont
identiques, quel que soit le fuseau d’affichage.

Une sélection correspondant à Aujourd’hui suit la date actuelle dans le fuseau de départ, y compris après la réouverture du calculateur ou le redémarrage de l’application. Les autres dates sélectionnées restent fixes ; elles commencent à suivre Aujourd’hui uniquement si elles correspondent à la date du jour pendant que le calendrier est ouvert. La vue du calendrier est conservée, et le repère ainsi que la ligne Aujourd’hui sont toujours actualisés.

Chaque saisie possède son fuseau horaire, choisi dans la même liste que les paramètres. Le fuseau Windows
actuel est utilisé par défaut. Un instant UTC non ambigu et son fuseau d’affichage sont enregistrés. Changer
de fuseau conserve l’instant. Pour une heure répétée, choisissez le décalage UTC ; une heure locale
inexistante ne peut pas être enregistrée. Les heures mesurent le temps écoulé ; les décomptes calendaires
utilisent le fuseau de départ. Maintenant utilise l’heure système Windows sans décalage du widget, affichée
dans le fuseau choisi.

L’import accepte aussi un fichier XML autonome de dates et heures enregistrées ; il fusionne ces données sans
modifier les paramètres de l’application.

Dans l’onglet Mise en évidence, choisissez les règles de mise en évidence des dates du calendrier. Par défaut,
le jour de départ (valeurs nulles), les valeurs rondes se terminant par des zéros, les neuf premières semaines
entières et les anniversaires mensuels et annuels sont mis en évidence. Les chiffres répétés de 1 à 9 (par
exemple 11, 111 ou 66, 666) peuvent être activés séparément et sont désactivés par défaut.

Cliquez sur un en-tête de colonne pour trier les données enregistrées par instant réel ou par texte de
description. Un second clic inverse l’ordre ; une flèche indique le sens du tri.

La position de la fenêtre, l’onglet actif, les données du calcul et les choix de mise en évidence sont
enregistrés avec les paramètres de l’application dans le Registre ou en XML, selon le stockage choisi.

Exporter dans l’onglet des dates et heures enregistrées sauvegarde uniquement ces entrées dans un fichier XML
distinct. Importer dans cet onglet extrait uniquement les dates et heures, même depuis un export des
paramètres, et les fusionne avec les entrées existantes.

## Heure et alarmes

Les horloges numériques, panneaux calendrier et horloge et horloges sur moniteur proposent **Selon la langue**, **12 heures** et **24 heures** sous **Format de l’heure** dans Général. **Selon la langue** est la valeur par défaut : l’anglais américain et australien utilisent par exemple 12 heures, le britannique 24 heures. Un choix manuel reste conservé lors du changement de langue du widget. Séparateurs et indicateurs AM/PM suivent la culture choisie ; les cultures sans indicateurs propres utilisent **AM/PM** en mode 12 heures.

La case **AM/PM** est cochée par défaut. La décocher masque l’indicateur sans modifier le cycle de 12 heures. Les horloges sur moniteur affichent l’indicateur sur une ligne séparée sous l’heure, comme UTC. UTC utilise toujours le format 24 heures. Le réglage du zéro initial continue de déterminer s’il est visible, masqué avec espace réservé ou omis.

Les fuseaux nommés affichent l’heure civile du lieu sélectionné et suivent automatiquement ses règles d’heure d’été. Le décalage auprès de chaque nom correspond à la date actuelle et est actualisé à l’ouverture de la liste. Les entrées **UTC** indépendantes offrent des décalages fixes de **UTC−12:00** à **UTC+14:00** par pas de 15 minutes, sans heure d’été. Choisissez indépendamment pour chaque widget votre fuseau local, tout autre fuseau nommé ou un décalage UTC fixe.

Les nouveaux widgets utilisent par défaut **Fuseau horaire actuel de Windows**, qui suit le fuseau actuel de Windows et son réglage automatique de l’heure d’été. Les widgets existants conservent le fuseau choisi. Cette option concerne le fuseau horaire ; la source de temps commune, Windows ou NTP, reste indépendante.

Chaque widget peut utiliser n’importe quel fuseau Windows et un décalage signé au format `[-]HH:mm:ss.ff`. Une saisie compacte est interprétée depuis la droite, en commençant par les secondes.

Le décalage est utile notamment dans un studio de diffusion pour compenser le retard de la chaîne de transmission. Avancer l’horloge du studio du retard mesuré permet à son signal horaire d’atteindre les auditeurs au moment voulu.

Le décalage du widget est appliqué à UTC avant la conversion vers son fuseau horaire : il décale donc aussi l’instant du changement d’heure. Une horloge avancée de dix secondes change dix secondes plus tôt ; une horloge retardée de dix secondes change dix secondes plus tard. Les aiguilles, l’affichage numérique, les dates du calendrier, les alarmes et les signaux horaires utilisent l’heure ainsi obtenue.

L’onglet Heure sélectionne l’heure système Windows ou les serveurs NTP configurés pour toute l’application, donc pour tous les widgets. NTP corrige uniquement l’heure affichée par CalClock ; l’horloge Windows n’est jamais modifiée. L’heure système est utilisée jusqu’à la première réponse valide. NTP est la valeur par défaut. Le jeu automatique choisit les serveurs tchèques et slovaques, PTB pour l’Europe ou le pool mondial selon la région système. Plusieurs mesures sont filtrées selon le délai réseau et les réponses aberrantes. Synchroniser maintenant lance immédiatement une nouvelle mesure.

Après la synchronisation, l’horloge de CalClock continue de fonctionner indépendamment des modifications ultérieures de l’heure système Windows. Si la connexion est perdue ou si les serveurs changent, elle continue à partir de la dernière synchronisation valide jusqu’à une nouvelle réponse ; cet état est conservé jusqu’à la fermeture de l’application.

Après une synchronisation NTP réussie, les vérifications automatiques ont lieu toutes les heures à HH:00:10.
Les tentatives échouées sont répétées après 1 minute jusqu’au premier succès de la session, puis après 10
minutes. La synchronisation manuelle démarre immédiatement.

L’onglet Heure conserve les requêtes aux serveurs NTP depuis le lancement de l’application. Chaque entrée indique la date et l’heure locale de l’ordinateur, le serveur et l’état. OK signale une réponse valide et θ son décalage par rapport à l’heure système Windows. ERR indique la cause de l’échec et, le cas échéant, un code d’erreur. La dernière entrée d’un groupe de requêtes indique aussi le décalage calculé Θ lorsque des mesures exploitables sont disponibles.

Les décalages sont exprimés en millisecondes avec quatre décimales. Une valeur positive signifie que l’horloge du serveur est en avance sur Windows ; une valeur négative signifie qu’elle est en retard. Θ tient compte des mesures acceptées et apparaît aussi dans l’état de synchronisation.

Enregistrer le journal exporte les entrées en CSV, avec les décalages et les détails des erreurs. Les entrées ne sont pas conservées entre les sessions ; enregistrez-les avant de quitter pour les garder.

Les widgets d’horloge prennent en charge les alarmes par jour de semaine ; les sept jours sont activés par défaut. Une alarme rend son widget masqué visible et le place devant les autres fenêtres sans modifier durablement son maintien au premier plan. WAV, MP3, WMA, MIDI, AAC, M4A et FLAC sont reconnus pour la lecture interne unique ou en boucle ; le décodage réel dépend des composants multimédias installés dans Windows. Les autres fichiers et commandes sont transmis à Windows de manière asynchrone. Une alarme peut aussi appeler une URL HTTP ou HTTPS. Indépendamment de ces actions, elle peut utiliser le signal à six bips dont le premier bip court sonne cinq secondes avant l’heure programmée.

Les tops sonores de l’alarme sont planifiés d’après l’instant réel de la prochaine alarme, après conversion de fuseau et application du décalage du widget. Ils commencent cinq secondes réelles avant cet instant, même si l’horloge affichée saute directement à l’heure de l’alarme. Une heure d’alarme sautée au printemps ne déclenche ni alarme ni tops. Pendant l’heure répétée en automne, l’alarme et ses tops ne se produisent qu’une fois pour une même date et une même heure configurée.

Si CalClock reste ouvert, après une veille, une veille prolongée ou un retard de traitement, chaque widget déclenche une fois sa dernière alarme manquée, avec les actions configurées. Un nouveau démarrage de CalClock ne rattrape pas les anciennes alarmes ; les signaux horaires et les bips d’alarme manqués ne sont pas rejoués. « Réveiller l’ordinateur pour l’alarme » est désactivé par défaut et nécessite que CalClock fonctionne ainsi que la prise en charge par Windows et le matériel ; une sortie de veille lente peut empêcher les bips de retentir à temps.

Tester fait clignoter le cadran ou le cadre du panneau et teste le fichier, la commande, l’audio et l’URL
HTTP/HTTPS du script distant configurés. Les bips précédant l’alarme ne sont pas joués. Arrêter le test
termine l’aperçu visuel et son audio interne ; arrêter l’alarme termine son audio interne. Désactiver Alarme
active désactive les autres commandes de l’onglet Alarme sans effacer leurs valeurs. Le test nécessite une
alarme active, l’option Lancer un fichier ou une commande cochée et un champ de fichier ou de commande rempli.

L’onglet Signal propose la case Signal horaire actif et des boutons radio pour les intervalles de 1, 5, 10, 15, 20, 30 ou 60 minutes selon l’heure affichée par le widget. Le signal est initialement désactivé, avec un intervalle d’une heure sélectionné. Désactiver puis réactiver Signal dans le menu du widget conserve l’intervalle. Le menu affiche l’heure de l’alarme et l’intervalle du signal entre parenthèses. L’intervalle de 20 minutes sonne à :00, :20 et :40 de cette heure. Le motif est celui du **Greenwich Time Signal (GTS)** : cinq bips courts marquent les cinq dernières secondes et un bip plus long la limite exacte. Fuseaux, UTC, décalages et correction NTP sont respectés. Le signal d’alarme et l’onglet Signal restent indépendants. Les fractions de seconde des décalages sont prises en compte. Les tons de widgets, alarmes et tests qui se chevauchent sont continus jusqu’à la fin du dernier chevauchement sur la même sortie audio.

**Son du signal horaire** dans Application propose **Générateur intégré** (par défaut) et **Bip système**. Le
choix concerne tous les signaux de widgets, y compris les alarmes, et s’enregistre globalement. Pour le
**Générateur intégré**, **Volume du signal horaire** indique le niveau en dB pour toute l’application.
L’extrémité droite est **0 dB**, amplitude sinusoïdale maximale sans distorsion ; le silence est **−∞ dB**. La
valeur par défaut est **−18 dB**. L’échelle en décibels place −18 dB au milieu. Un bip déjà commencé peut se
terminer après l’arrêt du test. **Tester**, à côté de **Son du signal horaire**, lance l’aperçu continu ;
**Arrêter le test** l’arrête. Les deux modes sont testables et l’état du test n’est pas enregistré. Maintenir
le curseur de volume lance aussi un aperçu jusqu’au relâchement de la souris, sauf si le test par bouton est
actif. La lecture commence à la prochaine seconde entière, avec un ton court chaque seconde et un long à :00,
:05, :10, etc. Le choix du son n’est disponible que si le système prend en charge les deux modes.

**Sortie audio**

**Sortie audio** dans l’onglet **Signal** choisit le périphérique des signaux horaires réguliers de chaque
widget sonore. Le fuseau horaire, le décalage et l’intervalle du widget restent inchangés. Le choix du
générateur et le volume du signal restent globaux dans l’onglet **Application**. Avec Bip système, la liste
est désactivée et affiche le périphérique Windows par défaut. Le périphérique choisi reste enregistré et est
rétabli avec Générateur intégré. Désactiver Signal horaire actif désactive le libellé de sortie audio et sa
liste sans effacer le choix. Windows Vista utilise automatiquement le générateur.

**Périphérique Windows par défaut** suit la sortie Windows par défaut actuelle. Un périphérique choisi explicitement
reste sélectionné après sa déconnexion et apparaît comme **Périphérique indisponible** ; ses signaux restent
silencieux jusqu’à son retour ou au choix d’une autre sortie. La liste des périphériques est actualisée à son
ouverture. Le choix est enregistré séparément pour chaque widget dans le Registre ou les paramètres XML.

Les signaux sont fusionnés automatiquement pour chaque sortie. Un périphérique choisi explicitement et
Périphérique Windows par défaut désignant ce même périphérique partagent une seule sortie. Les périphériques
différents fonctionnent indépendamment ; la sinusoïde, la continuité de phase et les débuts et fins des sons à
zéro sont préservés. Sortie audio du test dans l’onglet Application mémorise le périphérique des tests du
générateur et de l’aperçu du volume. Avec Bip système, ce sélecteur est désactivé et affiche le périphérique
Windows par défaut tout en conservant le choix enregistré. L’audio de l’alarme et les bips qui la précèdent
utilisent la sortie Windows par défaut. Seuls ces bips sont fusionnés avec les signaux horaires réguliers sur
cette sortie.

L’alarme et le signal horaire peuvent aussi être activés dans le menu contextuel de tout widget sonore. L’entrée d’alarme montre son heure et, sauf si tous sont sélectionnés, ses jours actifs. Couper le son agit sur son widget et correspond à la case Son coupé de Général. Un Calendrier autonome ne propose ni alarme, ni signal horaire, ni coupure du son. La commande de notification Couper tous les sons est également accessible avec `M` sur un widget. La réactivation globale ne restaure que les widgets mis en sourdine par l’action globale précédente. L’audio interne continue silencieusement et redevient audible ensuite. Un bip déjà commencé peut se terminer ; les suivants sont ignorés jusqu’à réactivation du son. Les commandes non audio et scripts distants ne sont pas affectés.

## Paramètres et menus

Chaque menu de widget contient les commandes adaptées au type — visibilité, premier plan, secondes, taille
analogique ou format de copie de date — puis `Aligner sur une grille`, Calculateur de temps, Paramètres, Aide,
À propos et Quitter. Le menu de notification énumère les widgets avec leur numéro, puis Tout afficher, Tout
masquer et Couper tous les sons. La commande `Aligner sur une grille`, séparée des autres groupes, précède les
commandes de l’application.

Afficher ou restaurer des widgets les place devant les autres fenêtres sans modifier leur maintien au premier plan. CalClock garantit au moins un widget visible au démarrage. Un second lancement active l’instance existante et restaure les widgets masqués en dernier si aucun n’est visible. L’icône de notification est réenregistrée automatiquement après un redémarrage de l’Explorateur Windows. Si `ClockWndMain` ne prend pas en charge la trotteuse à la taille choisie, Secondes est désactivé, mais le choix reste mémorisé pour une autre taille compatible.

## Stockage des paramètres

Par défaut, les paramètres sont enregistrés sous :

```text
HKEY_CURRENT_USER\Software\FortSoft\CalClock
```

Le stockage XML s’active dans les Paramètres et utilise :

```text
%AppData%\FortSoft\CalClock\settings.xml
```

Importer un XML charge et enregistre immédiatement ses paramètres dans le stockage actuellement choisi sans en changer le type. L’état muet est enregistré par widget sonore.

## Compilation

Prérequis :

- Microsoft Visual Studio avec les outils MSVC v145
- Windows SDK

Lors de la compilation, l’icône de l’application et la bibliothèque compressée sont générées à partir de
`CalClock/Resources/Resources.dll` dans le répertoire intermédiaire. Ces deux ressources sont incluses à la
compilation via la section `TEXTINCLUDE 3` de `CalClock.rc`. L’éditeur de ressources de Visual Studio peut
donc ouvrir les boîtes de dialogue sans les fichiers générés, même après un nettoyage de la compilation.

La compilation extrait également les six sons de sonnerie de `CalClock/Resources/Bell.zip` et les intègre à
l’exécutable.

Au démarrage, la bibliothèque intégrée est extraite directement dans
`%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll`. Si une bibliothèque identique existe déjà, elle est
réutilisée.

Ouvrez `CalClock.slnx`, sélectionnez `Release | x86` et compilez la solution. L’exécutable est créé sous :

```text
Release\CalClock.exe
```

Seule la configuration Win32/x86 est prise en charge. Le projet ne fournit volontairement pas de configuration x64, car l’intégration du contrôle d’horloge Windows exige la compatibilité x86.

Après compilation, exécutez `.\PackageRelease.ps1` pour créer `CalClock-<version>-win32.zip`, qui contient le
programme et sa licence.

Les valeurs par défaut des paramètres de signature sont aussi lues dans les variables d’environnement utilisateur
Windows : `BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, `BUILD_TIMESTAMP_SERVER`. Les
arguments fournis explicitement sur la ligne de commande sont prioritaires.

## Rechercher dans l’aide et la licence

Dans l’aide et la licence de la fenêtre À propos, Ctrl+F ouvre la recherche. F3 trouve l’occurrence suivante
et Shift+F3 la précédente. La recherche prend en charge la casse, les mots entiers, les débuts et fins de
ligne, le sens inverse et les expressions régulières. L’historique conserve les 30 dernières recherches de la
session.

## Impression de l’aide et de la licence

Dans l’aide ou le texte de la licence de la fenêtre À propos, Ctrl+P imprime tout le texte. Windows 11 utilise
la boîte de dialogue d’impression moderne ; les anciennes versions de Windows, l’exécution avec des droits
d’administrateur ou l’échec de son ouverture utilisent la boîte de dialogue classique.

## Apparence de l’application

Dans l’onglet Application, Autre icône de notification active Icône de notification rétro. Ces options
modifient uniquement l’icône de notification après Appliquer ou Enregistrer.

Apparence des fenêtres: Système; Barres de titre Windows Basic; Barres de titre Windows Standard; Barres de
titre Windows Classic; Windows Standard; Windows Classic. Les trois options de barre de titre fonctionnent
avec ou sans thèmes pour les contrôles. Système applique Désactiver les thèmes à toute la fenêtre. Les barres
de titre Windows Standard et Windows Classic modifient la police et le dégradé du titre ; les boutons et la
bordure 3D conservent leurs couleurs système. Ces titres restent à 10 pt ; la taille par défaut de 8 pt
concerne uniquement les contrôles intérieurs. Les deux styles de fenêtre complets nécessitent des thèmes
désactivés.

## Licence

CalClock est disponible sous [licence MIT](../license.txt).

Copyright © Petr Červinka — FortSoft 2026

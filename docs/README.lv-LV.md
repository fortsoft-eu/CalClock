# CalClock

[Čeština](README.cs-CZ.md) · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · [Français](README.fr-FR.md) · [Español](README.es-ES.md) · [Italiano](README.it-IT.md) · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · [Slovenčina](README.sk-SK.md) · [Dansk](README.da-DK.md) · [Suomi](README.fi-FI.md) · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · [Svenska](README.sv-SE.md) · [Türkçe](README.tr-TR.md) · [Eesti](README.et-EE.md) · [Gaeilge](README.ga-IE.md) · [Lietuvių](README.lt-LT.md) · **Latviešu** · [Magyar](README.hu-HU.md) · [Malti](README.mt-MT.md) · [Nederlands](README.nl-NL.md) · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · [Slovenščina](README.sl-SI.md) · [Crnogorski](README.cnr-Latn-ME.md) · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

CalClock ir Win32/x86 programma Windows Vista un jaunākām versijām ar atsevišķi iestatāmiem peldošiem pulksteņiem un kalendāriem darbvirsmā. Tā darbojas paziņojumu apgabalā un atbalsta līdz 32 logrīkiem un 36 valodu izvēlēm; programmas un katra logrīka valodu izvēlas atsevišķi.

Analogie pulksteņi izmanto Windows sistēmas vadīklu `ClockWndMain`, automātiski nosakot pieejamos izmērus un
sekunžu rādītāja atbalstu. Ja izvēlētais izmērs neatbalsta sekunžu rādītāju, komanda Sekundes ir atspējota,
taču saglabātā izvēle paliek spēkā citam atbalstītam izmēram.

## Darba sākšana

Izvelciet `CalClock.exe` un `license.txt` no ZIP pakotnes mapē un palaidiet `CalClock.exe`. Instalēšana un
administratora tiesības nav vajadzīgas. Lai izietu, paziņojumu apgabala ikonas izvēlnē atlasiet Iziet.

## Vadība

Velciet pulksteni vai paneli ar peles kreiso pogu. Atsevišķu kalendāru velciet aiz brīvās zonas. Labais klikšķis uz logrīka vai paziņojumu apgabala ikonas atver izvēlni. Kreisais klikšķis uz ikonas paslēpj redzamos logrīkus; ja visi ir paslēpti, atjauno tikai pēdējos paslēptos.

## Logrīki un iestatījumi

Iestatījumos var pievienot, noņemt un dublēt analogos un digitālos pulksteņus, kalendārus, kalendāra un pulksteņa paneļus un ekrāna pulksteņus. Katram logrīkam ir sava redzamība, Vienmēr virspusē, valoda, laika josla un nobīde [-]HH:mm:ss.ff. Ciparnīcu lielumi ir izvēlami atsevišķi. Digitālajiem pulksteņiem ir sekundes, sākuma nulle, fonts, krāsas, necaurspīdīgums un caurspīdīgs fons. Kalendāri atbalsta nedēļu numurus un svētdienu kā pirmo dienu un izmanto logrīka valodu.

## Modinātājs un īsinājumtaustiņi

Pulksteņi un paneļi atbalsta modinātāju. Programma pati atskaņo skaņas failu vienreiz vai nepārtraukti atbilstoši atkārtošanas izvēlei; citus failus un komandas nodod Windows. Klikšķis uz aktīvā modinātāja ciparnīcas vai displeja, Apturēt modinātāju vai Esc aptur indikāciju un programmas skaņu. Dubultklikšķis uz ciparnīcas vai digitālā displeja pārslēdz sekundes. F1 atver palīdzību, B iestatījumus, Esc paslēpj logrīku, ja netiek apturēts modinātājs. Logrīka novietojumu saglabā pēc vilkšanas, dialoga novietojumu aizverot, iestatījumus izvēlētajā krātuvē. Atkārtota palaišana aktivizē esošo programmas eksemplāru. Darba apgabala malām piesaistītie logrīki saglabā piesaisti pēc atkārtotas palaišanas un lieluma, DPI vai darba apgabala maiņas.

## Laika ievade un modinātāja darbības

Modinātāja laiks pieņem HH:mm ar kolu, punktu, atstarpi, citu atdalītāju vai bez tā. Viens vai divi cipari ir
stundas, trīs vai četri – stundas un minūtes: 7, 12, 730, 0730 vai 7:30. Atstājot lauku, vērtība kļūst par
HH:mm. Nobīdi lasa no labās puses, sākot ar sekundēm: 2 ir 00:00:02.00, 230 un 0230 ir 00:02:30.00, 12345 ir
01:23:45.00. Ar atdalītājiem divas grupas nozīmē minūtes un sekundes, trīs – stundas, minūtes un sekundes,
ceturtā – sekundes simtdaļas; atļauta zīme. Dienas zem Modinātājs ieslēgts nosaka darbības dienas; sākumā
atlasītas visas. Secība atbilst programmas valodai, bet valodas maiņa nemaina saglabātās dienas.

Modinātājs parāda paslēpto logrīku un izvirza to priekšplānā bez pastāvīgas Vienmēr virspusē maiņas. Atskaņot laika signālu sāk pirmo īso toni piecas sekundes pirms modinātāja. Šī izvēle ir neatkarīga no cilnes Signāls; vienlaicīgās virknes tiek apvienotas. Pārbaudīt ieslēdz ciparnīcas vai rāmja mirgošanu un pārbauda failu, komandu, skaņu un attālā skripta HTTP/HTTPS adresi. Pārbaudīt ir pieejams, ja ir atzīmēts Modinātājs ieslēgts un Palaist failu vai komandu un faila vai komandas lauks nav tukšs. Pārbaude neatskaņo modinātāja laika signālu. Apturēt pārbaudi aptur iekšējo skaņu un vizuālo priekšskatījumu. Modinātāja apturēšana pārtrauc tā iekšējo skaņu. Izslēdzot skaņu, atskaņošana turpinās nedzirdami un kļūst dzirdama pēc ieslēgšanas. Komandas un attālie skripti netiek apturēti.

Modinātāja skaņas signāli tiek plānoti pēc nākamā modinātāja faktiskā brīža pēc laika joslas pārrēķina un logrīka nobīdes piemērošanas. Tie sākas piecas reālas sekundes pirms šā brīža arī tad, ja rādītais pulkstenis pārlec tieši uz modinātāja laiku. Pavasarī izlaists modinātāja laiks neiedarbina ne modinātāju, ne tā signālus. Rudenī atkārtotajā stundā modinātājs un tā signāli nostrādā tikai vienu reizi vienam un tam pašam datumam un iestatītajam laikam.

Ja CalClock paliek palaists, pēc miega, hibernācijas vai apstrādes aizkaves katrs logrīks vienreiz iedarbina savu pēdējo nokavēto modinātāju ar konfigurētajām darbībām. Atkārtoti palaižot CalClock, vecie modinātāji netiek atkārtoti; nokavētie laika signāli un modinātāja iepriekšējie pīkstieni vēlāk netiek atskaņoti. „Pamodināt datoru modinātājam“ pēc noklusējuma ir izslēgts, un tam vajadzīgs palaists CalClock, kā arī Windows un aparatūras atbalsts; lēna pamošanās var kavēt savlaicīgus iepriekšējos pīkstienus.

Ja Modinātājs ieslēgts nav atzīmēts, pārējie cilnes Modinātājs vadības elementi ir pelēki un neaktīvi, bet to vērtības tiek saglabātas. Modinātāja izslēgšana aptur pašreizējo pārbaudi.

Slīdnis Skaļums cilnē Modinātājs regulē šī logrīka iekšējo atskaņošanu. Noklusējuma −18 dB saglabā faila sākotnējo līmeni (100%). Pa labi skaņa tiek pastiprināta; lielākie 0 dB atbilst apmēram 794%. −∞ dB ir klusums. Izmaiņas dzirdamas arī pārbaudē. MIDI un faili, kurus nevar dekodēt un atskaņo rezerves atskaņotājs, ir ierobežoti līdz 100%.

**Atskaņot iebūvēto zvanu**: Cilnē Modinātājs šī izvēle ieslēdz sešus iebūvētus zvanus. Noklusējums ir
Elektronisks zvans 1 (Bell3.mp3). Zvanīšana sākas uzreiz un atkārtojas ik pēc piecām sekundēm, līdz modinātāju
aptur. Pārbaudīt atskaņo vienu zvanu. Atsevišķais skaļuma slīdnis zem saraksta izmanto to pašu dB skalu kā
failu atskaņošana un darbojas pārbaudes laikā. Ieslēgšana, izvēle un skaļums tiek saglabāti katram logrīkam.
Skaņas izslēgšana apklusina arī zvanu.

## Atlase, taustiņi un datuma kopēšana

Iestatījumi atceras pēdējo cilni, Pievienot – pēdējo pievienoto tipu. Noņemt vai Del noņem visas atlasītās vienības pēc izmaiņu lietošanas. Dubultklikšķis uz vienības parāda paslēptu logrīku, atlasa Redzams un īslaicīgi izceļ logrīku. Iestatījumi logrīka izvēlnē atlasa to sarakstā. Klikšķis uz kalendāra dienas atlasa datumu un kopē to starpliktuvē. Katram kalendāram ir savs formāts iestatījumos un izvēlnē. Visi 33 formāti ir pieejami jebkurā valodā; teksta nosaukumi un noklusējuma Īsais datums atbilst logrīka valodai.

`Ctrl+A` atlasa visus logrīkus iestatījumu sarakstā. Insert pārslēdz pašreizējās vienības atlasi un pārvieto
saraksta kursoru rindu uz leju. Ctrl+C kopē logrīkus, Ctrl+V pievieno kopijas saraksta secībā ar nosaukuma
sufiksu programmas valodā. Atļauti līdz 32 logrīkiem. Kopijas pievieno secīgi līdz robežai; par atlikušajām
parāda paziņojumu. Alt+0, Alt+1, Alt+2 un Alt+3 analogajā pulkstenī vai kalendārā ar pulksteni izvēlas
galvenās ciparnīcas lielumu no mazākā līdz lielākajam.

Iestatījumos un laika kalkulatorā Ctrl+Tab pārslēdz uz nākamo cilni, bet Ctrl+Shift+Tab — uz iepriekšējo.

Atverot iestatījumus no paziņojumu apgabala ikonas, tiek atlasīts pēdējais izvēlētais logrīks.

## Logrīku izkārtojums

Sakārtot režģī saglabā aptuveno manuālo izkārtojumu, pievelk centrus tuvākajiem režģa punktiem un novērš pārklāšanos. Logrīks, kura izvēlnē izsaukta komanda, paliek vietā. Logrīka izvēlne ietekmē tā monitoru, paziņojumu ikona katru monitoru atsevišķi. Atkārtojot izkārtojums paliek stabils. Dubultklikšķis iestatījumos izceļ logrīku ar ātru gaišzilu mirgošanu; modinātājs mirgo lēnāk sarkani. Izslēdzot Vienmēr virspusē, logrīks tiek novietots aiz pārējiem logiem. Paneļa augšējā saite atgriež kalendāru šodienā, apakšējā atver Windows klasiskos datuma un laika iestatījumus. Ieslēgta pievilkšana pievelk vilktu logrīku darba apgabala malai līdz piecu pikseļu attālumā. Lieluma maiņa saglabā piesaisti tai pašai malai vai malu pārim.

Kalendāra un pulksteņa paneļos virs apakšējās saites var rādīt Windows datuma un laika paziņojumus. Cilnes **Vispārīgi** opcija **Datuma un laika paziņojumi** pēc noklusējuma ir ieslēgta un tiek saglabāta katram panelim atsevišķi. Ja vienlaikus ir vairāki attiecināmi paziņojumi, tie tiek rādīti cits zem cita tāpat kā Windows. Ja opcija ir izslēgta vai nav neviena attiecināma paziņojuma, panelis saglabā sākotnējo izmēru un izkārtojumu, nerezervējot tukšu vietu.

Atsevišķā kalendārā Šodienas rinda cilnē Izskats vai izvēlnē rāda vai slēpj apakšējo rindu. Pāriet uz šodienu
atlasa šodienas datumu un atjauno mēneša skatu. Kad datums mainās atbilstoši logrīka laikam, izvēle, kas
sakrīt ar Šodien, pāriet uz jauno dienu. Citi izvēlētie datumi paliek nemainīgi; tie sāk sekot šodienai tikai
tad, ja atvērtā kalendārā sakrīt ar šodienas datumu. Kalendāra skats tiek saglabāts, un Šodien atzīme un rinda
vienmēr tiek atjauninātas.

## Izskats un glabāšana

Izskata izmaiņas uzreiz redzamas izvēlētā logrīka priekšskatījumā. `Noklusējuma izskats` atjauno šī logrīka tipa noklusējuma vērtības. Aizverot iestatījumus ar nelietotām izmaiņām, tiek jautāts, vai tās saglabāt. Šis brīdinājums pēc noklusējuma ir ieslēgts, un to var izslēgt cilnē Programma. Digitālie pulksteņi piedāvā fontu, nogludināšanu, krāsas, necaurspīdīgumu, iekšējo atkāpi, apmales platumu un caurspīdīgu fonu. Pulksteņiem, kalendāriem un paneļiem ir četri kopīgi apmales stili; vienas līnijas apmalei var izvēlēties krāsu. Panelim ir atsevišķi augšējās rindas, laika un apakšējās rindas fonti, sākuma nulle un ciparnīcu lielumi. Dizainus un nogludināšanu iestata programmai un katram logrīkam. Pielāgotus kalendāra fontus var izmantot ar Windows klasisko izskatu vai tad, ja logrīkam ir izslēgti dizaini.

Iestatījumus var eksportēt XML. Imports tos uzreiz ielādē un saglabā izvēlētajā krātuvē, nemainot tās tipu. Automātiskais XML ir %AppData%\FortSoft\CalClock\settings.xml. XML ierakstīšana noņem HKCU\SOFTWARE\FortSoft\CalClock atslēgu; saglabāšana reģistrā noņem automātisko XML.

Fonta nogludināšana piedāvā ClearType, GDI un Nav. Sākuma nulle piedāvā “Jā” (noklusējums), “Nē, saglabāt vietu” un “Nē, bez vietas”. “Nē, saglabāt vietu” slēpj nulli, rezervējot tās platumu izvēlētajā fontā; pārējie cipari paliek vietā arī proporcionālā fontā. Ekrāna pulksteņi tiek centrēti, ieskaitot rezervēto vietu. UTC rindai ir atsevišķa centrēšana.

Stiliem Windows Standard un Windows Classic ir vajadzīga opcija Atspējot dizainus; tie attiecas tikai uz
logiem Iestatījumi, Palīdzība, Par programmu, Laika kalkulators un Atrast. Ar sistēmas noklusējuma fontu
Windows Standard izmanto siltu pelēko paleti un Tahoma 8 pt, bet Windows Classic – neitrālu pelēko paleti un
Microsoft Sans Serif 8 pt. Pielāgotam lietotnes fontam ir prioritāte. Licences teksts saglabā vienplatuma
fontu. Var izvēlēties tikai GDI vai Nav. Saglabātā ClearType izvēle īslaicīgi izmanto GDI un tiek atjaunota,
izslēdzot stilu. Windows klasiskajā izskatā visas izskata opcijas tiek rādītas neatzīmētas un pelēkas, tās
netiek lietotas; saglabātās izvēles paliek nemainītas.

## Laika kalkulators

Atveriet Laika kalkulatoru jebkura logrīka izvēlnē vai paziņojumu apgabala ikonas izvēlnē. Laika intervāls
aprēķina starpību starp diviem datumiem un laikiem. Apaļas vērtības kalendārā izceļ apaļas vērtības,
atkārtotus ciparus un ikmēneša un ikgadējas jubilejas no izvēlētā sākuma. Saglabātie datumi un laiki ļauj
pievienot, rediģēt, kārtot un dzēst datumus un laikus ar aprakstiem. Datumi un laiki tiek saglabāti atsevišķi
failā `%APPDATA%\FortSoft\CalClock\times.xml`. Iestatījumu eksports iekļauj šos ierakstus. Imports saglabā
esošos ierakstus un izlaiž tikai tos, kuriem ir tas pats UTC laika moments un pilnīgi vienāds pilns apraksts
neatkarīgi no attēlošanas laika joslas.

Izvēle, kas sakrīt ar Šodien, seko pašreizējam datumam sākuma laika joslā arī pēc kalkulatora atkārtotas atvēršanas vai lietotnes pārstartēšanas. Citi izvēlētie datumi paliek nemainīgi; tie sāk sekot šodienai tikai tad, ja atvērtā kalendārā sakrīt ar šodienas datumu. Kalendāra skats tiek saglabāts, un Šodien atzīme un rinda vienmēr tiek atjauninātas.

Katrai ievadei ir sava laika josla no tā paša saraksta kā iestatījumos. Noklusējums ir pašreizējā Windows
laika josla. Tiek saglabāts nepārprotams UTC brīdis un attēlošanas josla. Mainot joslu, brīdis nemainās.
Atkārtotai stundai izvēlieties UTC nobīdi; neeksistējošu vietējo laiku nevar saglabāt. Stundas mēra pagājušo
laiku; kalendāra aprēķini izmanto sākuma joslu. Tagad izmanto Windows sistēmas laiku bez logrīka nobīdes,
attēlotu izvēlētajā joslā.

Importēšana pieņem arī atsevišķu XML failu ar saglabātajiem datumiem un laikiem; ieraksti tiek apvienoti,
nemainot lietotnes iestatījumus.

Cilnē Izcēlums varat izvēlēties kalendāra datumu izcelšanas noteikumus. Pēc noklusējuma tiek izcelta sākuma
diena (nulles vērtības), apaļas vērtības, kas beidzas ar nullēm, pirmās deviņas pilnās nedēļas un mēnešu un
gadu jubilejas. Atkārtotus ciparus 1–9 (piemēram, 11, 111 vai 66, 666) var ieslēgt atsevišķi; pēc noklusējuma
tie ir izslēgti.

Noklikšķiniet uz kolonnas virsraksta, lai kārtotu saglabātos ierakstus pēc faktiskā laika brīža vai apraksta
teksta. Vēlreiz noklikšķinot, secība tiek apgriezta; bultiņa norāda virzienu.

Loga novietojums, aktīvā cilne, aprēķina ievaddati un izcelšanas izvēles tiek saglabātas kopā ar programmas
iestatījumiem reģistrā vai XML failā atbilstoši izvēlētajam glabāšanas veidam.

Saglabāto datumu un laiku cilnes eksports saglabā tikai šos ierakstus atsevišķā XML failā. Šīs cilnes imports
arī no iestatījumu eksporta nolasa tikai datumus un laikus un apvieno tos ar esošajiem ierakstiem.

## Iestatījumi un izvēlnes

Programmas valoda, fonts, nogludināšana, krātuve, palaišana kopā ar Windows un pievilkšana ir kopīgi iestatījumi cilnē Programma. Dizainu atspējošana cilnē Programma ietekmē logus Iestatījumi, Palīdzība, Par programmu, Laika kalkulators un Atrast. Katrs logrīks izmanto savu dizaina iestatījumu. Pirmajā palaišanā izmanto Windows saskarnes valodu vai ASV angļu valodu, ja tā netiek atbalstīta. Logrīka valoda, nogludināšana un dizaini ietekmē tikai to.

Logrīka izvēlnē ir tam piemērotās redzamības, Vienmēr virspusē, sekunžu, lieluma un datuma kopēšanas izvēles,
tad Sakārtot režģī, Laika kalkulators, Iestatījumi, Palīdzība, Par programmu un Iziet. Ikonas izvēlnē ir
numurēti logrīki, Rādīt visus, Paslēpt visus un Izslēgt visu skaņu, pēc tam atsevišķa režģa komanda.
Parādīšana vai atjaunošana izvirza logrīku priekšplānā bez Vienmēr virspusē maiņas. Atkārtota palaišana
vajadzības gadījumā atjauno pēdējos paslēptos logrīkus. Ciparnīcas un sekunžu rādītāja atbalsts atkarīgs no
Windows. Modinātāju un Signālu var pārslēgt izvēlnē, kur redzams laiks, intervāls un atlasītās dienas, ja nav
atlasīta visa nedēļa. Izslēgt skaņu atbilst Skaņa izslēgta cilnē Vispārīgi. Izslēgt visu skaņu un M izslēdz
visu logrīku skaņu; atkārtoti ieslēdz tikai to, ko šī komanda izslēgusi. Modinātāja ieslēgšana bez atlasītas
dienas atver tā cilni.

## Skaņas laika signāls

Signāls atbilst Griničas laika signālam (GTS): pieci īsi toņi pēdējās piecās sekundēs un garš tonis precīzi noteiktajā brīdī. Cilnē Signāls ir Laika signāls ieslēgts un 1, 5, 10, 15, 20, 30 vai 60 minūšu intervāli pēc logrīka laika. Sākumā izslēgts, atlasīts stundas intervāls. Pārslēgšana izvēlnē saglabā intervālu. Ņem vērā UTC, joslu, nobīdi un NTP; 20 minūšu intervālā skan :00, :20 un :40. Izslēdzot skaņu, pašreizējais tonis var beigties; nākamie tiek izlaisti līdz nākamajam plānotajam tonim pēc skaņas ieslēgšanas. Atsevišķam Kalendāram nav modinātāja, laika signāla vai skaņas izslēgšanas.

Cilnē Programma Laika signāla skaņa piedāvā Iebūvēts ģenerators (noklusējums) un Sistēmas pīkstiens visiem logrīkiem un modinātājiem. Laika signāla skaļums rāda ģeneratora līmeni dB: labajā galā 0 dB ir maksimālā neizkropļotā sinusoīdas amplitūda, −∞ dB klusums, noklusējums −18 dB. Pārbaudīt sāk nepārtrauktu priekšskatījumu, Apturēt pārbaudi to beidz. Pārbaudāmas abas skaņas; pārbaude netiek saglabāta. Turot slīdni, skaņa skan līdz peles atlaišanai, ja nenotiek pogas pārbaude. Atskaņošana sākas nākamajā veselajā sekundē: īss tonis katru sekundi un garš :00, :05, :10 utt. Apturot pārbaudi, jau sākts tonis var izskanēt līdz beigām. Citi vienlaicīgie laika signāli var turpināties. Ņem vērā nobīdes simtdaļas; pārklājušies toņi skan nepārtraukti līdz pēdējā pārklājuma beigām tajā pašā audio izvadē.

**Audio izvade**

Audio izvade cilnē Signāls izvēlas ierīci katra skaņu atbalstoša logrīka regulārajiem laika signāliem. Logrīka
laika josla, nobīde un intervāls nemainās. Ģeneratora izvēle un signāla skaļums joprojām ir kopīgi visai
lietotnei cilnē Programma. Izvēloties Sistēmas pīkstiens, izvades saraksts ir pelēks un rāda Windows
noklusējuma ierīce. Saglabātā ierīces izvēle paliek nemainīga un atkal parādās, izvēloties Iebūvēts
ģenerators. Ja laika signāls ir izslēgts, arī uzraksts Audio izvade ir pelēks. Windows Vista ģeneratoru
izmanto automātiski.

**Windows noklusējuma ierīce** seko pašreizējai Windows noklusējuma audio izvadei. Atsevišķi izvēlēta ierīce paliek
izvēlēta arī pēc atvienošanas un sarakstā tiek parādīta kā **Ierīce nav pieejama**; tās signāli ir klusi, līdz ierīce
ir pieejama vai izvēlēta cita izvade. Ierīču saraksts tiek atjaunināts, to izvēršot. Izvēle katram logrīkam tiek
saglabāta atsevišķi reģistrā vai XML iestatījumos.

Signāli tiek automātiski apvienoti katrā izvadē. Atsevišķi izvēlēta ierīce un uz to pašu ierīci norādoša
izvēle Windows noklusējuma ierīce izmanto vienu izvadi. Dažādas ierīces darbojas neatkarīgi; tiek saglabāta
sinusoīda, fāzes nepārtrauktība un toņu sākums un beigas nullē. Testa skaņas izvade cilnē Programma saglabā
ierīci ģeneratora testiem un skaļuma priekšskatījumam. Sistēmas pīkstiens pelēkajā sarakstā rāda Windows noklusējuma ierīce; saglabātā testa ierīces izvēle paliek nemainīga. Modinātāja
skaņa un tā iepriekšējie pīkstieni izmanto Windows noklusējuma izvadi. Ar regulārajiem laika signāliem tajā
pašā izvadē apvieno tikai iepriekšējos pīkstienus; modinātāja skaņas faili tiek atskaņoti atsevišķi.

## Papildu pulksteņi

Kalendārs ar pulksteni cilnē Vispārīgi var rādīt līdz diviem papildu pulksteņiem ar saviem nosaukumiem un laika joslām. Tad katrs rāda arī vietējo nedēļas dienu. Lielumu izvēlas atsevišķi cilnē Izskats vai ciparnīcas kontekstizvēlnē. Papildu pulksteņiem nav sekunžu rādītāja. Pievienošana, noņemšana un lieluma maiņa saglabā piesaisti darba apgabala malām.

Tikai dubultklikšķis tieši uz galvenās ciparnīcas pārslēdz tās sekunžu rādītāju. Papildu pulksteņu izvēlnēs ir tikai lielumi. Tie izmanto logrīka valodu, laika formātu, fontus un nobīdi; digitālajā laikā nav sekunžu.

## Laika formāts un laika joslas

Laika formāts cilnē Vispārīgi piedāvā Atbilstoši valodai (noklusējums), 12 stundas un 24 stundas. Manuālā izvēle paliek pēc valodas maiņas. Atdalītāji un laika apzīmējumi atbilst logrīka valodai. AM/PM sākumā ieslēgts un ietekmē tikai apzīmējumu 12 stundu režīmā; ja valodai nav savu apzīmējumu, lieto AM/PM. Ekrāna pulksteņi to rāda atsevišķā rindā zem laika. UTC vienmēr izmanto 24 stundu formātu. Nosauktās joslas ievēro vietējo un vasaras laiku; nobīde atbilst pašreizējam datumam. Atsevišķās UTC izvēles ir nemainīgas nobīdes no −12:00 līdz +14:00 ar 15 minūšu soli bez vasaras laika.

Jaunie logrīki pēc noklusējuma izmanto **Pašreizējā Windows laika josla**, kas seko pašreizējai Windows laika joslai un automātiskā vasaras laika iestatījumam. Esošie logrīki saglabā izvēlētās joslas. Šī izvēle nosaka laika joslu; kopīgais Windows vai NTP laika avots paliek neatkarīgs.

Logrīka nobīde tiek piemērota UTC laikam pirms pārrēķina tā laika joslā, tāpēc tā pārvieto arī pārejas uz vasaras laiku vai atpakaļ brīdi. Pulkstenis, kas steidzas par desmit sekundēm, pārslēdzas desmit sekundes agrāk; pulkstenis, kas atpaliek par desmit sekundēm, — desmit sekundes vēlāk. Rādītāji, digitālais laiks, kalendāra datumi, modinātāji un laika signāli izmanto iegūto laiku.

## Laika avots un NTP žurnāls

Cilne Laiks izvēlas Windows sistēmas laiku vai NTP serverus visai programmai. NTP maina tikai CalClock laiku; Windows pulkstenis netiek mainīts. Līdz pirmajai derīgajai atbildei izmanto sistēmas laiku. NTP ir noklusējums. Automātiskā kopa pēc sistēmas reģiona izvēlas Čehijas un Slovākijas serverus, PTB Eiropai vai pasaules kopu. Mērījumus filtrē pēc tīkla aizkaves un novirzēm no citām atbildēm. Sinhronizēt tūlīt nekavējoties sāk jaunu mērījumu.

Pēc sinhronizācijas CalClock pulkstenis darbojas neatkarīgi no turpmākām Windows sistēmas laika izmaiņām. Zūdot savienojumam vai mainot serverus, tas turpina no pēdējās derīgās sinhronizācijas līdz jaunai atbildei; stāvoklis paliek līdz programmas aizvēršanai.

Pēc veiksmīgas NTP sinhronizācijas automātiskās pārbaudes notiek katru stundu plkst. HH:00:10. Neveiksmīgi
mēģinājumi tiek atkārtoti pēc 1 minūtes līdz pirmajai veiksmīgajai sinhronizācijai pašreizējā sesijā un pēc
tam pēc 10 minūtēm. Manuālā sinhronizācija sākas uzreiz.

Laiks reģistrē NTP vaicājumus kopš palaišanas. Ierakstā ir datums, datora vietējais laiks, serveris un statuss. OK nozīmē derīgu atbildi, θ – tās nobīdi no Windows laika. ERR sniedz iemeslu un iespējamo kļūdas kodu. Grupas pēdējais ieraksts rāda arī apvienoto nobīdi Θ, ja ir derīgi mērījumi. Nobīdes ir milisekundēs ar četrām zīmēm aiz komata: pozitīva vērtība nozīmē, ka serveris ir priekšā, negatīva – atpaliek. Θ balstās uz pieņemtajiem mērījumiem un redzama arī sinhronizācijas statusā. Saglabāt žurnālu eksportē CSV ar nobīdēm un kļūdu informāciju. Ieraksti starp palaišanām nepaliek; saglabājiet pirms iziešanas, ja vajadzīgs.

## Ekrāna pulkstenis

Digitālais pulkstenis var aizpildīt vienu vai vairākus monitorus un aptumšot pārējos. Fonta lielums ir procenti no monitora augstuma; izvēlami fonts, nogludināšana, krāsas un iekšējā atkāpe. UTC var būt atsevišķā rindā. Noklusējums ir balts teksts uz melna fona. Kamēr atvērti iestatījumi, redzams mazs pārvietojams priekšskatījums ar monitora malu attiecību un saglabājamu novietojumu. Režģis šo tipu nepārvieto. Esc paslēpj pulksteni un noņem aptumšojumu arī tad, ja iestatījumi ir atvērti.

Peles rādītājs virs ekrāna pulksteņa un aptumšotajiem monitoriem pēc īsas neaktivitātes pazūd un atgriežas, pakustinot peli. Virs mazā priekšskatījuma tas paliek redzams.

## Būvēšana un pakošana

Nepieciešams Microsoft Visual Studio ar MSVC v145 rīkkopu un Windows SDK. Atveriet `CalClock.slnx`, atlasiet `Release | x86` un būvējiet risinājumu. Izpildāmais fails tiek izveidots `Release\CalClock.exe`. Atbalstīta tikai Win32/x86 konfigurācija, jo integrācijai ar Windows pulksteņa vadīklu nepieciešama x86 saderība.

Būvēšanas laikā lietotnes ikona un pakotā bibliotēka tiek ģenerētas no `CalClock/Resources/Resources.dll`
starpfailu direktorijā. Abi resursi tiek iekļauti kompilēšanas laikā, izmantojot `CalClock.rc` sadaļu
`TEXTINCLUDE 3`, tāpēc Visual Studio resursu redaktors var atvērt dialogus bez ģenerētajiem failiem arī pēc
būvēšanas rezultātu tīrīšanas.

Būvēšanas laikā no `CalClock/Resources/Bell.zip` tiek izpakotas arī sešas zvana skaņas un iekļautas
izpildāmajā failā.

Palaižot iegultā bibliotēka tiek izpakota tieši failā `%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll`. Ja
identiska bibliotēka jau pastāv, tā tiek izmantota atkārtoti.

Pēc būvēšanas `.\PackageRelease.ps1` izveido `CalClock-<version>-win32.zip`; versiju nolasa no `Release\CalClock.exe`. Arhīva saknē ir `CalClock.exe` un `license.txt`. Neobligātie parakstīšanas parametri `-SignerName`, `-SignToolPath` un `-TimestampServer` tiek norādīti palaižot. Esošs derīgs Authenticode paraksts tiek pārbaudīts un netiek aizstāts. Iepriekšējie CalClock ZIP arhīvi tiek noņemti katras palaišanas sākumā; parakstīšanas vai pārbaudes kļūda aptur pakošanu.

Parakstīšanas parametru noklusējuma vērtības tiek lasītas arī no Windows lietotāja vides mainīgajiem:
`BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, `BUILD_TIMESTAMP_SERVER`. Skaidri
norādītiem komandrindas argumentiem ir priekšroka.

## Meklēšana palīdzībā un licencē

Palīdzībā un loga Par licences tekstā Ctrl+F atver meklēšanu. F3 atrod nākamo atbilstību, Shift+F3 –
iepriekšējo. Var ņemt vērā reģistru, meklēt veselus vārdus, rindu sākumus un beigas, meklēt atpakaļ un lietot
regulārās izteiksmes. Vēsturē saglabājas sesijas pēdējie 30 meklējumi.

## Palīdzības un licences drukāšana

Palīdzībā vai loga Par licences tekstā Ctrl+P drukā visu tekstu. Windows 11 izmanto moderno drukas dialogu;
vecākas Windows versijas, palaišana ar administratora tiesībām vai kļūme, atverot moderno dialogu, izmanto
klasisko dialogu.

## Lietotnes izskats

Cilnē Programma opcija Alternatīva paziņojumu ikona iespējo Retro paziņojumu apgabala ikona. Abas opcijas maina tikai paziņojumu ikonu pēc Lietot vai Saglabāt nospiešanas.

Logu izskats: Sistēmas; Windows Basic virsraksti; Windows Standard virsraksti; Windows Classic virsraksti;
Windows Standard; Windows Classic. Visas trīs virsrakstjoslas opcijas darbojas ar vadīklu dizainiem vai bez
tiem. Sistēmas noklusējums piemēro Atspējot dizainus visam logam. Windows Standard un Windows Classic
virsrakstjoslas maina fontu un fona pāreju; virsraksta pogas un 3D apmale saglabā sistēmas krāsas. Šo
virsrakstu izmērs paliek 10 pt; noklusējuma 8 pt attiecas tikai uz iekšējām vadīklām. Abiem pilna loga stiliem
vajadzīgi atspējoti dizaini.

## Licence

CalClock ir pieejams saskaņā ar [MIT licenci](../license.txt).

Copyright © Petr Červinka — FortSoft 2026

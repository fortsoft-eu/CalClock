# CalClock

[Čeština](README.cs-CZ.md) · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · [Français](README.fr-FR.md) · [Español](README.es-ES.md) · [Italiano](README.it-IT.md) · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · [Slovenčina](README.sk-SK.md) · [Dansk](README.da-DK.md) · [Suomi](README.fi-FI.md) · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · [Svenska](README.sv-SE.md) · [Türkçe](README.tr-TR.md) · [Eesti](README.et-EE.md) · [Gaeilge](README.ga-IE.md) · [Lietuvių](README.lt-LT.md) · [Latviešu](README.lv-LV.md) · [Magyar](README.hu-HU.md) · [Malti](README.mt-MT.md) · **Nederlands** · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · [Slovenščina](README.sl-SI.md) · [Crnogorski](README.cnr-Latn-ME.md) · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

CalClock is een native Win32/x86-toepassing voor Windows Vista en nieuwer met afzonderlijk instelbare zwevende klokken en kalenders op het bureaublad. Het programma werkt vanuit het systeemvak en ondersteunt maximaal 32 widgets en 36 taalkeuzes; de taal van de toepassing en elke widget is apart instelbaar.

Analoge klokken gebruiken het Windows-systeembesturingselement `ClockWndMain`, met automatische detectie van
de beschikbare afmetingen en ondersteuning voor de secondewijzer. Als de gekozen afmeting geen secondewijzer
ondersteunt, is de opdracht Seconden uitgeschakeld, maar blijft de opgeslagen keuze behouden voor een andere
ondersteunde afmeting.

## Aan de slag

Pak `CalClock.exe` en `license.txt` uit het ZIP-pakket uit naar een map en start `CalClock.exe`. Installatie
en beheerdersrechten zijn niet nodig. Kies Afsluiten in het menu van het meldingspictogram om het programma te
sluiten.

## Bediening

Sleep een klok of paneel met de linkermuisknop. Sleep een losse kalender via de vrije ruimte. Klik met rechts op een widget of het pictogram in het systeemvak voor het menu. Klik met links op het pictogram om zichtbare widgets te verbergen; als alles verborgen is, worden alleen de laatst verborgen widgets hersteld.

## Widgets en instellingen

Via Instellingen kunt u analoge en digitale klokken, kalenders, kalenderpanelen met een klok en schermklokken toevoegen, verwijderen en dupliceren. Elke widget heeft een eigen zichtbaarheid, Altijd op voorgrond, taal, tijdzone en verschuiving [-]HH:mm:ss.ff. Wijzerplaatgroottes zijn afzonderlijk instelbaar. Digitale klokken ondersteunen seconden, een voorloopnul, lettertypen, kleuren, dekking en een transparante achtergrond. Kalenders ondersteunen weeknummers en zondag als eerste dag en gebruiken de widgettaal.

## Alarm en sneltoetsen

Klokken en panelen kunnen een alarm hebben. De toepassing speelt een geluidsbestand zelf eenmaal of voortdurend af volgens de herhaaloptie; andere bestanden en opdrachten worden aan Windows doorgegeven. Klik op de alarmerende wijzerplaat of weergave, kies Alarm stoppen of druk op Esc om de aanduiding en het geluid van de toepassing te stoppen. Dubbelklikken op een wijzerplaat of digitale weergave schakelt seconden om. F1 opent Help, B Instellingen en Esc verbergt een widget wanneer er geen alarm wordt gestopt. Widgetposities worden na slepen opgeslagen, dialoogposities bij sluiten en instellingen in de gekozen opslag. Opnieuw starten activeert de bestaande toepassing. Bij een nieuwe start worden de opgeslagen widgetposities en hun bevestiging aan specifieke randen van het werkgebied hersteld.

## Tijd invoeren en alarmacties

De alarmtijd accepteert HH:mm met een dubbele punt, punt, spatie of ander scheidingsteken, of zonder
scheidingsteken. Een of twee cijfers zijn uren, drie of vier uren en minuten: 7, 12, 730, 0730 of 7:30. Na het
verlaten van het veld wordt de waarde HH:mm. Verschuivingen worden vanaf rechts als seconden gelezen: 2 is
00:00:02.00, 230 en 0230 zijn 00:02:30.00, 12345 is 01:23:45.00. Met scheidingstekens zijn twee groepen
minuten en seconden, drie uren, minuten en seconden en een vierde honderdsten; een teken is toegestaan. De
dagen onder Alarm ingeschakeld bepalen de actieve weekdagen; standaard zijn alle dagen gekozen. Hun volgorde
volgt de toepassingstaal; taalwijziging verandert de opgeslagen dagen niet.

Een alarm toont een verborgen widget en brengt deze naar voren zonder Altijd op voorgrond blijvend te
wijzigen. Tijdsignaal afspelen begint de eerste korte toon vijf seconden vóór het alarm. Dit staat los van het
tabblad Signaal; gelijktijdige reeksen worden samengevoegd. Testen laat de wijzerplaat of rand knipperen en test het ingestelde bestand, de opdracht, het geluid en de
HTTP/HTTPS-URL van het externe script. De pieptonen vóór het alarm worden niet afgespeeld. Test stoppen
beëindigt de visuele aanduiding en de interne audio van de test; het alarm stoppen beëindigt de interne
alarmaudio. Alarm ingeschakeld uitzetten schakelt de overige bedieningselementen op het tabblad Alarm uit
zonder hun waarden te wissen. De test vereist een ingeschakeld alarm, de optie Bestand of opdracht uitvoeren
en een ingevuld bestand- of opdrachtveld. Bij dempen loopt interne audio stil
door en wordt na opheffen weer hoorbaar. Opdrachten en externe scripts blijven actief.

De pieptonen van het alarm worden gepland volgens het werkelijke tijdstip van het eerstvolgende alarm, na tijdzoneconversie en toepassing van de widgetverschuiving. Ze beginnen vijf werkelijke seconden eerder, ook als de weergegeven klok rechtstreeks naar de alarmtijd springt. Een alarmtijd die in het voorjaar wordt overgeslagen, activeert geen alarm of pieptonen. Tijdens het herhaalde uur in het najaar worden het alarm en de pieptonen voor dezelfde datum en ingestelde tijd slechts eenmaal afgespeeld.

Als CalClock blijft draaien, activeert elke widget na slaapstand, sluimerstand of een verwerkingsvertraging eenmaal het laatst gemiste alarm, inclusief de ingestelde acties. Bij een nieuwe start van CalClock worden oude alarmen niet ingehaald; gemiste tijdsignalen en voorafgaande alarmpiepjes worden niet achteraf afgespeeld. „Computer wekken voor het alarm” staat standaard uit en vereist dat CalClock draait en dat Windows en de hardware dit ondersteunen; langzaam ontwaken kan tijdige voorafgaande piepjes verhinderen.

Geluidsvolume op het tabblad Alarm regelt de interne weergave voor die widget. De standaard −18 dB behoudt het oorspronkelijke bestandsniveau (100%). Naar rechts versterkt het geluid; het maximum van 0 dB is ongeveer 794%. −∞ dB betekent stilte. Wijzigingen zijn ook tijdens een test hoorbaar. MIDI en bestanden die niet gedecodeerd kunnen worden en via een alternatieve speler worden afgespeeld, zijn beperkt tot 100%.

**Ingebouwde bel afspelen**: Op het tabblad Alarm schakelt deze optie zes ingebouwde bellen in. Elektronische
bel 1 (Bell3.mp3) is standaard. Het bellen begint direct en herhaalt zich elke vijf seconden totdat het alarm
wordt gestopt. Testen speelt één belsignaal. De aparte volumeschuifregelaar onder de lijst gebruikt dezelfde
dB-schaal als bestandsweergave en werkt tijdens de test. Inschakeling, keuze en volume worden per widget
opgeslagen. Dempen geldt ook voor de bel.

## Selecteren, toetsen en datums kopiëren

Instellingen onthoudt het laatste tabblad en Toevoegen het laatst toegevoegde type. Verwijderen of Del verwijdert alle geselecteerde items zodra wijzigingen worden toegepast. Dubbelklikken op een item toont een verborgen widget, selecteert Zichtbaar en markeert deze kort. Instellingen in het menu van een widget selecteert die widget in de lijst. Klikken op een kalenderdag kiest de datum en kopieert deze naar het klembord. Elke kalender heeft een eigen indeling in Instellingen en zijn menu. Alle 33 indelingen zijn in elke taal beschikbaar; tekstnamen en de standaard Korte datum volgen de widgettaal.

`Ctrl+A` selecteert alle widgets in de lijst in Instellingen. Insert schakelt de selectie van het huidige item
om en verplaatst de lijstcursor één rij omlaag. Ctrl+C kopieert widgets, Ctrl+V voegt kopieën in lijstvolgorde
toe met een naamachtervoegsel in de toepassingstaal. Er zijn maximaal 32 widgets toegestaan. Kopieën worden op
volgorde toegevoegd tot de limiet; voor de rest verschijnt een melding. Alt+0, Alt+1, Alt+2 en Alt+3 kiezen op
een analoge klok of kalender met klok de grootte van de hoofdwijzerplaat, van klein naar groot.

In Instellingen en de Tijdcalculator gaat Ctrl+Tab naar het volgende tabblad en Ctrl+Shift+Tab naar het
vorige.

Wanneer u de instellingen opent via het systeemvakpictogram, wordt de laatst geselecteerde widget opnieuw geselecteerd.

## Widgets schikken

Schikken in raster behoudt de globale handmatige indeling, lijnt middelpunten uit op de dichtstbijzijnde rasterpunten en verwijdert overlap. De widget waarvan het menu is gebruikt blijft staan. Een widgetmenu beïnvloedt zijn beeldscherm; het systeemvakpictogram behandelt elk scherm afzonderlijk. Herhalen houdt de indeling stabiel. Dubbelklikken in Instellingen markeert een widget met snel lichtblauw knipperen; een alarm knippert langzamer rood. Altijd op voorgrond uitschakelen plaatst de widget achter andere vensters. De bovenste paneelkoppeling gaat naar vandaag, de onderste opent de klassieke Windows-instellingen voor datum en tijd. Als uitlijnen op randen is ingeschakeld, klikt een versleepte widget binnen vijf pixels vast aan de rand van het werkgebied. Bij vergroten of verkleinen blijft dezelfde rand of hetzelfde paar randen behouden.

Panelen met een kalender en klok kunnen boven de onderste koppeling Windows-meldingen over datum en tijd tonen. **Meldingen over datum en tijd** op het tabblad **Algemeen** is standaard ingeschakeld en wordt voor elk paneel afzonderlijk opgeslagen. Als meerdere meldingen van toepassing zijn, staan ze net als in Windows onder elkaar. Wanneer de optie is uitgeschakeld of er geen toepasselijke melding is, blijven de oorspronkelijke afmetingen en indeling van het paneel behouden zonder lege ruimte te reserveren.

Bij een losse kalender toont of verbergt Rij Vandaag op Vormgeving of in het menu de onderste rij. Naar
vandaag kiest vandaag en herstelt de maandweergave. Wanneer de datum volgens de tijd van de widget verandert,
gaat een selectie die overeenkomt met Vandaag naar de nieuwe dag. Andere geselecteerde datums blijven vast; ze
gaan Vandaag pas volgen als ze overeenkomen met de datum van vandaag terwijl de kalender open is. De
kalenderweergave blijft behouden en de markering en rij Vandaag worden altijd bijgewerkt.

## Vormgeving en opslag

Wijzigingen in de vormgeving verschijnen direct in het voorbeeld van de geselecteerde widget. `Standaardvormgeving` herstelt de standaardwaarden voor dat widgettype. Bij het sluiten van Instellingen met niet-toegepaste wijzigingen wordt gevraagd of u deze wilt opslaan. Deze waarschuwing is standaard ingeschakeld en kan op het tabblad Toepassing worden uitgeschakeld. Digitale klokken bieden lettertypen, vereffening, kleuren, dekking, binnenmarge, randbreedte en een transparante achtergrond. Klokken, kalenders en panelen delen vier randstijlen; een enkele rand heeft een instelbare kleur. Een paneel heeft aparte lettertypen voor de bovenste rij, tijd en onderste rij, een voorloopnul en wijzerplaatgroottes. Thema’s en lettertypevereffening worden voor de toepassing en elke widget ingesteld. Aangepaste kalenderlettertypen worden ondersteund bij de klassieke Windows-weergave of als thema’s voor de widget zijn uitgeschakeld.

Instellingen kunnen naar XML worden geëxporteerd. Importeren laadt en bewaart de instellingen direct in de gekozen opslag zonder het opslagtype te veranderen. Automatische XML staat in %AppData%\FortSoft\CalClock\settings.xml. Na XML-opslag wordt HKCU\SOFTWARE\FortSoft\CalClock verwijderd; opslag in het register verwijdert de automatische XML.

Lettertypevereffening biedt ClearType, GDI en Geen. Voorloopnul biedt “Ja” (standaard), “Nee, ruimte behouden” en “Nee, zonder ruimte”. “Nee, ruimte behouden” verbergt de nul maar reserveert de breedte in het gekozen lettertype; andere cijfers behouden hun positie, ook bij proportionele lettertypen. Schermklokken blijven gecentreerd inclusief die ruimte. De UTC-rij heeft een eigen centrering.

De stijlen Windows Standard en Windows Classic vereisen Thema’s uitschakelen en gelden alleen voor
Instellingen, Help, Info, Tijdcalculator en Zoeken. Met het standaardlettertype van het systeem gebruikt
Windows Standard een warmgrijs palet en Tahoma 8 pt; Windows Classic gebruikt neutraal grijs en Microsoft Sans
Serif 8 pt. Een aangepast programmafont heeft voorrang. De licentie behoudt haar lettertype met vaste
tekenbreedte. In deze modus zijn alleen GDI en Geen beschikbaar voor lettertypevereffening: een opgeslagen
ClearType-keuze gebruikt tijdelijk GDI en keert terug bij het uitschakelen van de modus. Als Windows zelf geen
visuele stijlen gebruikt, worden alle weergaveopties ongemarkeerd en uitgeschakeld weergegeven zonder de
opgeslagen keuzes te veranderen.

## Tijdcalculator

Open Tijdcalculator via het menu van een widget of het pictogram in het systeemvak. Tijdsinterval berekent het
verschil tussen twee datums en tijden. Ronde waarden markeert ronde waarden, herhaalde cijfers en maandelijkse
en jaarlijkse gedenkdagen in de kalender vanaf het gekozen begin. Opgeslagen datums en tijden laat u datums en
tijden met beschrijvingen toevoegen, bewerken, sorteren en verwijderen. Datums en tijden worden afzonderlijk
opgeslagen in `%APPDATA%\FortSoft\CalClock\times.xml`. Een instellingenexport bevat deze vermeldingen. Import
behoudt bestaande vermeldingen en slaat alleen vermeldingen met hetzelfde UTC-tijdstip en een identieke
volledige beschrijving over, ongeacht de weergavetijdzone.

Een selectie die overeenkomt met Vandaag volgt de huidige datum in de begintijdzone, ook na het opnieuw openen van de rekenmachine of opnieuw starten van de toepassing. Andere geselecteerde datums blijven vast; ze gaan Vandaag pas volgen als ze overeenkomen met de datum van vandaag terwijl de kalender open is. De kalenderweergave blijft behouden en de markering en rij Vandaag worden altijd bijgewerkt.

Elke invoer heeft een eigen tijdzone uit dezelfde lijst als in Instellingen. De huidige Windows-tijdzone is de
standaard. Een eenduidig UTC-tijdstip en de weergavezone worden opgeslagen. Een zonewijziging behoudt het
tijdstip. Kies bij een herhaald uur de UTC-afwijking; niet-bestaande lokale tijden kunnen niet worden
opgeslagen. Uren meten verstreken tijd; kalenderberekeningen gebruiken de beginzone. Nu gebruikt de
Windows-systeemtijd zonder widgetafwijking, weergegeven in de gekozen zone.

Import accepteert ook een afzonderlijk XML-bestand met opgeslagen datums en tijden; deze gegevens worden
samengevoegd zonder de toepassingsinstellingen te wijzigen.

Op het tabblad Markering kiest u de regels voor het markeren van datums in de kalender. Standaard worden de
begindag (nulwaarden), ronde waarden die eindigen op nullen, de eerste negen volle weken en maandelijkse en
jaarlijkse herdenkingsdagen gemarkeerd. Herhaalde cijfers 1–9 (bijvoorbeeld 11, 111 of 66, 666) kunnen
afzonderlijk worden ingeschakeld en staan standaard uit.

Klik op een kolomkop om opgeslagen gegevens op het werkelijke tijdstip of de beschrijvingstekst te sorteren.
Klik nogmaals om de volgorde om te keren; een pijl geeft de richting aan.

De vensterpositie, het actieve tabblad, berekeningsgegevens en markeringskeuzes worden samen met de
toepassingsinstellingen in het register of XML opgeslagen, afhankelijk van de gekozen opslagmethode.

Exporteren op het tabblad met opgeslagen datums en tijden slaat alleen deze gegevens op in een afzonderlijk
XML-bestand. Importeren op dit tabblad haalt ook uit een instellingenexport alleen datums en tijden en voegt
ze samen met bestaande gegevens.

## Instellingen en menu’s

Taal, lettertype, vereffening, opslag, starten met Windows en uitlijnen op randen zijn algemene instellingen op Toepassing. Thema’s uitschakelen op het tabblad Toepassing geldt voor Instellingen, Help, Info, Tijdcalculator en Zoeken. Elke widget gebruikt zijn eigen thema-instelling. Bij de eerste start wordt de Windows-weergavetaal gekozen, of Amerikaans Engels als deze niet ondersteund wordt. Widgettaal, vereffening en thema’s gelden alleen voor die widget.

Een widgetmenu bevat toepasselijke keuzes voor zichtbaarheid, Altijd op voorgrond, seconden, grootte en
datumkopie, gevolgd door Schikken in raster, Tijdcalculator, Instellingen, Help, Info en Afsluiten. Het
pictogrammenu bevat genummerde widgets, Alles weergeven, Alles verbergen en Alles dempen, gevolgd door een
afzonderlijke rasteropdracht. Tonen of herstellen brengt een widget naar voren zonder Altijd op voorgrond te
wijzigen. Opnieuw starten herstelt zo nodig de laatst verborgen widgets. Wijzerplaatgroottes en de
secondewijzer hangen van Windows af. Alarm en Signaal zijn ook in het menu te schakelen; daar staan de tijd,
het interval en bij een gedeeltelijke week de actieve dagen. Dempen komt overeen met Gedempt op Algemeen.
Alles dempen en M dempen elke widget; opnieuw schakelen herstelt alleen wat deze opdracht zelf dempte. Een
alarm inschakelen zonder gekozen dag opent het tabblad Alarm.

## Hoorbaar tijdsignaal

Het signaal volgt Greenwich Time Signal (GTS): vijf korte tonen tijdens de laatste vijf seconden en een lange toon precies op de tijdgrens. Signaal biedt Tijdsignaal ingeschakeld en intervallen van 1, 5, 10, 15, 20, 30 of 60 minuten volgens de widgettijd. Aanvankelijk staat het uit met een uurinterval geselecteerd. Schakelen via het menu behoudt het interval. UTC, tijdzone, verschuiving en NTP tellen mee; bij 20 minuten klinkt het op :00, :20 en :40. Na dempen mag de huidige toon eindigen; volgende tonen worden overgeslagen tot de eerstvolgende geplande toon na opheffen. Een losse Kalender heeft geen alarm, tijdsignaal of demping.

Geluid tijdsignaal op Toepassing biedt Ingebouwde generator (standaard) en Systeempiep voor alle widgets en
alarmen. Volume tijdsignaal toont het generatorniveau in dB: rechts is 0 dB de maximale onvervormde
sinusamplitude, −∞ dB is stilte en −18 dB de standaard. Testen start een voortdurend voorbeeld, Test stoppen
beëindigt dit. Beide geluiden zijn te testen; de test wordt niet opgeslagen. De schuifregelaar vasthouden
geeft ook een voorbeeld tot de muis wordt losgelaten, tenzij de knoptest loopt. Het afspelen begint op de
volgende hele seconde: een korte toon elke seconde en een lange op :00, :05, :10 enzovoort. Een al klinkende
toon mag eindigen nadat de test is gestopt. Honderdsten in de verschuiving tellen mee; overlappende tonen
klinken onafgebroken tot de laatste overlap eindigt op dezelfde audio-uitgang.

**Audio-uitgang**

**Audio-uitgang** op het tabblad **Signaal** kiest een apparaat voor de regelmatige tijdsignalen van elke
widget met geluid. Tijdzone, verschuiving en interval van de widget veranderen niet. De generatorkeuze en het
signaalvolume blijven algemeen ingesteld op het tabblad **Toepassing**. Bij Systeempiep is de keuzelijst
uitgeschakeld en toont deze het Windows-standaardapparaat. Het gekozen apparaat blijft opgeslagen en wordt
hersteld bij Ingebouwde generator. Tijdsignaal ingeschakeld uitzetten schakelt zowel het uitvoerlabel als de
keuzelijst uit zonder de keuze te wissen. Windows Vista gebruikt de generator automatisch.

**Windows-standaardapparaat** volgt de huidige standaarduitgang van Windows. Een uitdrukkelijk gekozen apparaat blijft
na loskoppelen geselecteerd en verschijnt als **Apparaat niet beschikbaar**; de signalen blijven stil totdat het
beschikbaar is of een andere uitgang wordt gekozen. De apparatenlijst wordt bij het openen vernieuwd. De keuze wordt
per widget afzonderlijk opgeslagen in het register of de XML-instellingen.

Signalen worden automatisch per uitgang samengevoegd. Een uitdrukkelijk gekozen apparaat en
Windows-standaardapparaat dat naar hetzelfde apparaat verwijst, delen één uitgang. Verschillende apparaten
werken onafhankelijk; de sinusgolf, doorlopende fase en het begin en einde van tonen bij nul blijven behouden.
Audio-uitvoer voor test op het tabblad Toepassing bewaart het apparaat voor generatortests en
volumevoorbeelden. Bij Systeempiep is deze keuzelijst uitgeschakeld en toont deze het
Windows-standaardapparaat; de opgeslagen keuze blijft behouden. Alarmaudio en de pieptonen vóór het alarm
gebruiken de standaarduitvoer van Windows. Alleen de pieptonen worden daar met regelmatige tijdsignalen
samengevoegd.

## Extra klokken

Kalender met klok kan op Algemeen maximaal twee extra klokken met eigen namen en tijdzones tonen. Elke klok toont dan ook zijn lokale weekdag. Kies elke wijzerplaatgrootte afzonderlijk op Vormgeving of in het contextmenu. Extra klokken hebben geen secondewijzer. Toevoegen, verwijderen en vergroten of verkleinen behoudt de verbinding met de randen van het werkgebied.

Alleen dubbelklikken rechtstreeks op de hoofdwijzerplaat schakelt de secondewijzer daarvan. Menu’s van extra klokken bevatten alleen groottes. Zij delen taal, tijdnotatie, lettertypen en verschuiving van de widget; hun digitale tijd toont geen seconden.

## Tijdnotatie en tijdzones

Tijdnotatie op Algemeen biedt Volgens taal (standaard), 12 uur en 24 uur. Een handmatige keuze blijft na een taalwijziging behouden. Scheidingstekens en tijdsaanduidingen volgen de widgettaal. AM/PM is aanvankelijk ingeschakeld en regelt alleen de aanduiding bij 12 uur; zonder eigen taalaanduidingen wordt AM/PM gebruikt. Schermklokken tonen deze in een aparte rij onder de tijd. UTC gebruikt altijd de 24-uursnotatie. Benoemde zones volgen lokale tijd en zomertijd; de verschuiving geldt voor de huidige datum. Aparte UTC-items zijn vaste verschuivingen van −12:00 tot +14:00 in stappen van 15 minuten, zonder zomertijd.

Nieuwe widgets gebruiken standaard **Huidige Windows-tijdzone**. Deze optie volgt de huidige Windows-tijdzone en de instelling voor automatische zomertijd. Bestaande widgets behouden hun gekozen tijdzones. De keuze bepaalt de tijdzone; de gedeelde tijdbron Windows of NTP blijft daarvan onafhankelijk.

De verschuiving van de widget wordt op UTC toegepast vóór de omzetting naar de tijdzone en verschuift daardoor ook het moment van de zomertijdwisseling. Een klok die tien seconden voorloopt, schakelt tien seconden eerder om; een klok die tien seconden achterloopt, tien seconden later. Wijzers, digitale weergave, kalenderdatums, alarmen en tijdsignalen gebruiken de resulterende tijd.

## Tijdbron en NTP-logboek

Tijd kiest Windows-systeemtijd of NTP-servers voor de hele toepassing. NTP verandert alleen de CalClock-tijd; de Windows-klok wordt nooit aangepast. Tot het eerste geldige antwoord wordt de systeemtijd gebruikt. NTP is de standaard. De automatische groep kiest volgens de systeemregio Tsjechische en Slowaakse servers, PTB voor Europa of een wereldwijde groep. Metingen worden gefilterd op netwerkvertraging en afwijkingen van andere antwoorden. Nu synchroniseren start direct een nieuwe meting.

Na synchronisatie loopt de CalClock-klok door, onafhankelijk van latere wijzigingen van de Windows-systeemtijd. Bij verbindingsverlies of andere servers loopt deze door vanaf de laatste geldige synchronisatie tot een nieuw antwoord; de toestand blijft behouden tot de toepassing sluit.

Na een geslaagde NTP-synchronisatie vinden automatische controles elk uur om HH:00:10 plaats. Mislukte
pogingen worden na 1 minuut herhaald tot de eerste geslaagde synchronisatie in de huidige sessie, en daarna na
10 minuten. Handmatige synchronisatie begint direct.

Tijd registreert NTP-aanvragen sinds de start. Een record bevat de datum, lokale computertijd, server en status. OK is een geldig antwoord, θ de afwijking van Windows-systeemtijd. ERR geeft de oorzaak en eventuele foutcode. Het laatste record van een groep toont de gecombineerde afwijking Θ als bruikbare metingen bestaan. Afwijkingen zijn in milliseconden met vier decimalen: positief betekent dat de server voorloopt, negatief dat deze achterloopt. Θ is gebaseerd op geaccepteerde metingen en staat ook in de synchronisatiestatus. Logboek opslaan exporteert CSV met afwijkingen en foutdetails. Records worden niet tussen sessies bewaard; sla ze zo nodig vóór afsluiten op.

## Schermklok

Een digitale klok kan een of meer beeldschermen vullen en de andere verduisteren. De tekengrootte is een percentage van de schermhoogte; lettertype, vereffening, kleuren en binnenmarge zijn instelbaar. UTC kan op een aparte rij staan. Standaard is de tekst wit op zwart. Met Instellingen geopend is de klok een klein verplaatsbaar voorbeeld met de beeldverhouding van het scherm en een opgeslagen positie. Het raster verplaatst dit type niet. Esc verbergt de klok en verwijdert verduistering, ook met Instellingen geopend.

De muisaanwijzer verdwijnt na korte inactiviteit boven de schermklok en verduisterde schermen en verschijnt bij bewegen. Boven het kleine voorbeeld blijft deze zichtbaar.

## Bouwen en verpakken

Microsoft Visual Studio met de MSVC v145-toolset en Windows SDK zijn vereist. Open `CalClock.slnx`, kies `Release | x86` en bouw de oplossing. Het uitvoerbare bestand staat in `Release\CalClock.exe`. Alleen Win32/x86 wordt ondersteund omdat de integratie met de Windows-klokbesturing x86-compatibiliteit vereist.

Tijdens het bouwen worden het toepassingspictogram en de verpakte bibliotheek uit
`CalClock/Resources/Resources.dll` gegenereerd in de map voor tussenbestanden. Beide bronnen worden tijdens
het compileren opgenomen via de sectie `TEXTINCLUDE 3` in `CalClock.rc`, zodat de resource-editor van Visual
Studio de dialoogvensters zonder gegenereerde bestanden kan openen, ook na het opschonen van de bouwbestanden.

Tijdens het bouwen worden ook de zes belgeluiden uit `CalClock/Resources/Bell.zip` uitgepakt en in het
uitvoerbare bestand opgenomen.

Bij het starten wordt de ingesloten bibliotheek rechtstreeks uitgepakt naar
`%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll`. Een identieke bestaande bibliotheek wordt hergebruikt.

Na het bouwen maakt `.\PackageRelease.ps1` `CalClock-<version>-win32.zip`; de versie wordt uit `Release\CalClock.exe` gelezen. Het archief bevat `CalClock.exe` en `license.txt` direct in de hoofdmap. Optionele ondertekeningsparameters `-SignerName`, `-SignToolPath` en `-TimestampServer` worden bij uitvoering opgegeven. Een bestaande geldige Authenticode-handtekening wordt gecontroleerd en niet vervangen. Eerdere CalClock-ZIP-pakketten worden aan het begin van elke uitvoering verwijderd; fouten bij ondertekenen of controleren stoppen het verpakken.

Standaardwaarden voor ondertekeningsparameters worden ook uit de Windows-gebruikersomgevingsvariabelen gelezen:
`BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, `BUILD_TIMESTAMP_SERVER`. Expliciete
opdrachtregelargumenten hebben voorrang.

## Zoeken in Help en de licentie

In Help en de licentietekst in Info opent Ctrl+F het zoekvenster. F3 zoekt de volgende overeenkomst en
Shift+F3 de vorige. Zoeken ondersteunt hoofdlettergevoeligheid, hele woorden, regelbegin en -einde, achteruit
zoeken en reguliere expressies. De geschiedenis bewaart de laatste 30 zoekopdrachten van de huidige sessie.

## Help en de licentie afdrukken

In Help of de licentietekst in Info drukt Ctrl+P de volledige tekst af. Windows 11 gebruikt het moderne
afdrukvenster; oudere Windows-versies, uitvoering met beheerdersrechten of een fout bij het openen van het
moderne venster gebruiken het klassieke afdrukvenster.

## Vormgeving van de toepassing

Op het tabblad Toepassing schakelt Alternatief meldingspictogram de optie Retro-pictogram in het systeemvak
in. Beide wijzigen alleen het meldingspictogram na Toepassen of Opslaan.

Vensterweergave: Systeemstandaard; Windows Basic-titelbalken; Windows Standard-titelbalken; Windows Classic-
titelbalken; Windows Standard; Windows Classic. Alle drie titelbalkopties werken met of zonder thema’s voor
besturingselementen. Systeemstandaard past Thema’s uitschakelen toe op het hele venster. De titelbalken van
Windows Standard en Windows Classic wijzigen het lettertype en het kleurverloop van de achtergrond;
titelknoppen en 3D-rand behouden de systeemkleuren. Deze titels blijven 10 pt; de standaardgrootte 8 pt geldt
alleen voor de interne besturingselementen. Beide volledige vensterstijlen vereisen uitgeschakelde thema’s.

## Licentie

CalClock is beschikbaar onder de [MIT-licentie](../license.txt).

Copyright © Petr Červinka — FortSoft 2026

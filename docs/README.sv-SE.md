# CalClock

[Čeština](README.cs-CZ.md) · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · [Français](README.fr-FR.md) · [Español](README.es-ES.md) · [Italiano](README.it-IT.md) · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · [Slovenčina](README.sk-SK.md) · [Dansk](README.da-DK.md) · [Suomi](README.fi-FI.md) · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · **Svenska** · [Türkçe](README.tr-TR.md) · [Eesti](README.et-EE.md) · [Gaeilge](README.ga-IE.md) · [Lietuvių](README.lt-LT.md) · [Latviešu](README.lv-LV.md) · [Magyar](README.hu-HU.md) · [Malti](README.mt-MT.md) · [Nederlands](README.nl-NL.md) · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · [Slovenščina](README.sl-SI.md) · [Crnogorski](README.cnr-Latn-ME.md) · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

CalClock är ett nativt Win32/x86-program för Windows Vista och senare som visar fritt placerbara klockor och kalendrar med oberoende inställningar på Windows-skrivbordet. Det körs i meddelandefältet och kräver inget permanent kontrollfönster.

## Kom igång

Packa upp `CalClock.exe` och `license.txt` från ZIP-paketet till en mapp och kör `CalClock.exe`. Installation
och administratörsrättigheter behövs inte. Välj Avsluta i meddelandeikonens meny för att stänga programmet.

## Funktioner

- Upp till 32 widgetar med oberoende inställningar
- Eget språk, tidszon, tidsförskjutning, synlighet och läge alltid överst för varje widget
- Analoga klockor baserade på Windows-kontrollen `ClockWndMain`, med automatisk identifiering av tillgängliga storlekar och stöd för sekundvisare
- Digitala klockor med teckensnitt, färger, opacitet, inre marginaler, ramar, valfri inledande nolla och genomskinlig bakgrund
- Inbyggda Windows-kalendrar med datumval, fyra ramstilar, justerbar ramfärg, veckonummer, val av första veckodag och 33 kopieringsformat
- Kalender- och klockpaneler med upp till två extra namngivna klockor i egna tidszoner, separata urtavlestorlekar, fyra ramstilar, justerbar färg, UTC-text, inledande nolla och eget teckensnitt för varje textrad
- Alarm med veckodagsval, visuell indikering, intern ljuduppspelning, upprepning, lokala kommandon och HTTP/HTTPS-skriptanrop
- Tidssignaler per klocka med intervall på 1, 5, 10, 15, 20, 30 eller 60 minuter; samtidiga signaler slås ihop till en sekvens
- Tysta-kommando per klocka och ett markerbart Tysta alla-kommando i meddelandefältet
- Valfri automatisk start med Windows
- Valfri fästning vid arbetsytans kanter inom fem bildpunkter under dragning, aktiverad som standard; kantfästningen bevaras när storleken ändras
- NTP-synkronisering utan att ändra Windows-systemklockan
- NTP-förval för Tjeckien och Slovakien, PTB, Ubuntu/NTP Pool eller egna servrar
- Inställningar i registret eller XML, med XML-import och -export
- Styrning via meddelandefältet med återställning av senast dolda widgetar
- Identifiering av widgetar och stabil placering i ett rutnät utan överlappning
- Direkt förhandsvisning av utseendet med möjlighet att avbryta och återställa standardutseendet per widget
- Teckensnitt för program och widgetar, visuella format och ClearType, GDI eller ingen teckensnittsutjämning
- Gränssnitt på 36 språkvarianter, med separat språkval för programmet och varje widget

## Widgettyper

| Widget | Beskrivning |
| --- | --- |
| Analog klocka | Fritt placerbar Windows-urtavla med de storlekar och den valfria sekundvisare som den aktuella Windows-versionen erbjuder |
| Digital klocka | Inställbar digital visning med valfri UTC-text, inledande nolla, ramar och genomskinlig bakgrund |
| Kalender | Flyttbar inbyggd månadskalender med datumval, justerbara ramar och kopieringsformat |
| Kalender med klocka | Kombinerad panel med inbyggd kalender, analog klocka, inställbara textrader, UTC-visning och ramar |
| Skärmklocka | Digital klocka som fyller en eller flera valda skärmar, med valfri mörkläggning och UTC på en egen rad |

Vid första starten väljer CalClock språk efter Windows visningsspråk och använder amerikansk engelska om språket inte stöds. En synlig analog klocka skapas som standard. Varje widget behåller position och inställningar mellan körningarna. När Inställningar är öppet representeras en skärmklocka alltid av en flyttbar förhandsvisning med den valda skärmens proportioner. `Esc` döljer skärmklockan och tar bort mörkläggningen även när Inställningar är aktivt. Pekaren döljs efter kort inaktivitet över skärmklockor och mörklagda skärmar och visas igen när musen rör sig. Den förblir synlig över den lilla förhandsvisningen i Inställningar.

## Användning

- Dra en klocka eller panel med vänster musknapp.
- Dra en fristående kalender från ett ledigt område.
- Högerklicka en widget eller ikonen i meddelandefältet för att öppna snabbmenyn.
- Vänsterklicka ikonen i meddelandefältet för att dölja synliga widgetar. Om alla är dolda återställer nästa klick endast de senast dolda.
- Dubbelklicka en urtavla för att växla sekundvisningen. I en kalenderpanel ändras sekundvisaren endast genom dubbelklick direkt på huvudurtavlan. Extra klockor har ingen sekundvisare.
- `F1` öppnar Hjälp, `B` Inställningar, `M` växlar Tysta alla och `Esc` döljer en widget eller stoppar ett aktivt alarm.
- Tryck `Alt+0`, `Alt+1`, `Alt+2` eller `Alt+3` på Analog klocka eller Kalender med klocka för att välja huvudurtavlans storlek, från minst till störst.
- Dubbelklicka en widget i Inställningar för att visa den vid behov, markera `Synlig` och kort identifiera den på skrivbordet.
- Öppna Inställningar från en widgets snabbmeny för att välja den direkt.
- Delete tar bort markerade widgetar. `Insert` växlar markeringen av den aktuella posten och flyttar listmarkören en rad ned.
- `Ctrl+A` markerar alla widgetar i listan i Inställningar. `Ctrl+C` kopierar valda widgetar och `Ctrl+V`
  lägger kopiorna sist i listordning. Kopiorna innehåller alla inställningar och får ett namntillägg på
  programspråket. Duplicera utför samma åtgärd direkt. Högst 32 widgetar tillåts. Om alla kopior inte får
  plats läggs de som ryms till i ordning och ett meddelande visas för resten.

I inställningarna och tidskalkylatorn växlar Ctrl+Tab till nästa flik och Ctrl+Shift+Tab till föregående flik.

När inställningarna öppnas från ikonen i meddelandefältet visas inställningarna för den senast valda widgeten.

Inställningar kommer ihåg senast öppna flik och senast tillagda widgettyp.

Kalenderdatum kan kopieras i 33 format: lokala, sorterbara, med dag eller månad först, textbaserade och med veckodag. Alla masker finns på alla gränssnittsspråk. Det korta lokala standardformatet följer widgetens språk, liksom månads- och veckodagsnamn. Posterna visar masken och ett aktuellt exempel.

En kalenderpanel kan visa upp till två extra klockor. Aktivera varje klocka på Allmänt och välj namn och tidszon. Namngivna zoner följer sina egna sommartidsregler; fasta UTC-förskjutningar förblir fasta. När extra klockor är aktiva visar varje klocka sin lokala veckodag under tiden. De tre storlekslistorna på Utseende styr huvudklockan, Klocka 1 och Klocka 2 i den ordningen. Högerklicka en extra urtavla för att välja storlek. Extra klockor utelämnar alltid sekunder och delar widgetens språk, tidsformat, teckensnitt och tidsförskjutning. När klockor läggs till, tas bort eller ändrar storlek bevaras fästningen vid samma kanter på arbetsytan.

I panelen är datumet överst en länk som återför kalendern till idag. Tidszonstexten nederst öppnar de klassiska inställningarna för Datum och tid i Windows.

Paneler med kalender och klocka kan visa Windows-meddelanden om datum och tid ovanför den nedre länken. **Meddelanden om datum och tid** på fliken **Allmänt** är aktiverat som standard och sparas separat för varje panel. När flera meddelanden är aktuella visas de under varandra som i Windows. Om inställningen är avstängd eller inget meddelande är aktuellt behåller panelen sin ursprungliga storlek och layout utan att reservera tomt utrymme.

`Ordna i ett rutnät` placerar synliga skrivbordswidgetar i ett stabilt rutnät utan överlappning och bevarar ungefär den manuella placeringen. Widgeten vars meny startade kommandot stannar på plats; kommandot i meddelandefältet ordnar varje skärm oberoende. Skärmklockor undantas.

## Utseende

För fristående kalendrar styr **Raden I dag** i menyn eller på Utseende den nedersta raden. Den är markerad som standard; avmarkera för att dölja raden och minska kalendern. Valet sparas separat per widget. **Gå till i dag** finns kvar i menyn och återgår till månadsvyn. När datumet ändras enligt widgetens tid flyttas ett val som motsvarar I dag till den nya dagen. Andra valda datum förblir fasta; de börjar följa I dag endast om de motsvarar dagens datum medan kalendern är öppen. Kalendervyn bevaras och markeringen och raden I dag uppdateras alltid.

Utseendeändringar förhandsvisas direkt på den valda widgeten. `Standardutseende` återställer standardvärdena för den widgettypen. När Inställningar stängs med ändringar som inte har verkställts får du frågan om de ska sparas. Varningen är aktiverad som standard och kan stängas av på fliken Program.

Digitala klockor, kalendrar och kombinerade paneler delar fyra ramstilar. Enkelramen har justerbar färg; rambredden kan ändras där widgeten stöder det. Genomskinliga digitala klockor har samma stilval som ogenomskinliga. Program- och kalenderteckensnitt saknar storleksval, medan digitala klockor och paneltexter har det. Egna kalenderteckensnitt stöds med Windows klassiska utseende eller när teman är avstängda för widgeten.

Programspråk, gränssnittsteckensnitt, utjämning, lagring, Windows-start och kantfästning är globala och ställs in på Program. Avstängning av teman på Program gäller Inställningar, Hjälp, Om, Tidskalkylator och Sök. Varje widget använder sin egen temainställning. Tidskällan är också global. Widgetspråk, utjämning, format, tidszon, förskjutning, alarm och tidssignal ställs in separat. Utjämningen erbjuder **ClearType**, **GDI** och **Ingen**.

Stilarna Windows Standard och Windows Classic kräver Inaktivera teman och gäller endast Inställningar, Hjälp,
Om, Tidskalkylator och Sök. Med systemets standardteckensnitt använder Windows Standard en varmgrå palett och
Tahoma 8 pt, medan Windows Classic använder neutralt grått och Microsoft Sans Serif 8 pt. Ett anpassat
programteckensnitt har företräde. Licensen behåller teckensnittet med fast teckenbredd. I detta läge är endast
GDI och Ingen tillgängliga för teckensnittsutjämning: ett sparat val av ClearType använder tillfälligt GDI och
återställs när läget stängs av. Om visuella format är avstängda i Windows visas alla utseendealternativ som
avmarkerade och inaktiverade utan att de sparade valen ändras.

Reglaget **Ljudvolym** på Alarm styr internt uppspelade ljudfiler separat per widget och visar nivån i dB. Standardvärdet **−18 dB** bevarar filens ursprungliga nivå (**100%**). Åt höger förstärks ljudet; maximum **0 dB** motsvarar cirka **794%** av ursprunglig amplitud. Längst till vänster är **−∞ dB** (tystnad). Ändringar gäller under ljudtestet. Reglaget är avstängt för filer som öppnas i externa program. Förstärkning gäller avkodat ljud, inklusive WAV, MP3, WMA, AAC, M4A och FLAC när Windows stöder dem. Äldre uppspelning av filer som inte kan avkodas, exempelvis MIDI, är begränsad till 100%.

**Spela inbyggd ringsignal**: På fliken Alarm aktiverar detta alternativ sex inbyggda ringsignaler.
Elektronisk ringklocka 1 (Bell3.mp3) är standard. Ringningen börjar genast och upprepas var femte sekund tills
alarmet stoppas. Testa spelar en ringning. Det separata volymreglaget under listan använder samma dB-skala som
filuppspelning och fungerar under testet. Aktivering, val och volym sparas per widget. Tystning gäller även
ringsignalen.

Alarmets veckodagar följer första veckodagen i vald programkultur. Sparade dagar behåller sin innebörd när språket ändras. Om ett alarm utan valda veckodagar aktiveras från menyn öppnas dess Alarm-flik i stället för att aktivera ett alarm som inte kan ljuda.

**Inledande nolla** erbjuder **Ja** (standard), **Nej, behåll utrymme** och **Nej, utan utrymme**. **Nej, behåll utrymme** döljer nollan men reserverar dess verkliga bredd i valt teckensnitt, så att övriga siffror står still även med proportionella teckensnitt. Skärmklockor använder vit text på svart bakgrund som standard.

## Tidskalkylator

Öppna Tidskalkylator från en widgets meny eller menyn för ikonen i meddelandefältet. Tidsintervall beräknar
skillnaden mellan två datum och tider. Runda värden markerar runda värden, upprepade siffror samt månatliga
och årliga bemärkelsedagar i kalendern från vald start. Sparade datum och tider låter dig lägga till,
redigera, sortera och ta bort datum och tider med beskrivningar. Datum och tider sparas separat i
`%APPDATA%\FortSoft\CalClock\times.xml`. Export av inställningar inkluderar dessa poster. Import bevarar
befintliga poster och hoppar bara över poster med samma UTC-tidpunkt och identisk fullständig beskrivning,
oavsett visningens tidszon.

Ett val som motsvarar I dag följer det aktuella datumet i starttidszonen, även när kalkylatorn öppnas igen eller programmet startas om. Andra valda datum förblir fasta; de börjar följa I dag endast om de motsvarar dagens datum medan kalendern är öppen. Kalendervyn bevaras och markeringen och raden I dag uppdateras alltid.

Varje inmatning har en egen tidszon från samma lista som i Inställningar. Aktuell Windows-tidszon är standard.
En entydig UTC-tidpunkt och visningszonen sparas. Byte av zon bevarar tidpunkten. Välj UTC-förskjutning vid en
upprepad timme; lokala tider som inte finns kan inte sparas. Timmar mäter förfluten tid; kalenderberäkningar
använder startzonen. Nu använder Windows systemtid utan widgetförskjutning, visad i vald zon.

Import accepterar även en separat XML-fil med sparade datum och tider; posterna slås samman utan att ändra
programmets inställningar.

På fliken Markering väljer du reglerna för markering av datum i kalendern. Som standard markeras startdagen
(nollvärden), runda värden som slutar med nollor, de första nio hela veckorna samt månads- och årsdagar.
Upprepade siffror 1–9 (till exempel 11, 111 eller 66, 666) kan aktiveras var för sig och är avstängda som
standard.

Klicka på en kolumnrubrik för att sortera sparade poster efter den faktiska tidpunkten eller
beskrivningstexten. Klicka igen för att vända ordningen; en pil visar riktningen.

Fönstrets position, den aktiva fliken, beräkningsdata och markeringsval sparas tillsammans med
programinställningarna i registret eller XML enligt vald lagringsmetod.

Export på fliken med sparade datum och tider sparar bara dessa poster i en separat XML-fil. Import på denna
flik hämtar bara datum och tider, även från exporterade inställningar, och slår samman dem med befintliga
poster.

## Tid och alarm

Digitala klockor, kalenderpaneler och skärmklockor erbjuder **Enligt språk**, **12 timmar** och **24 timmar** under **Tidsformat** på Allmänt. **Enligt språk** är standard: amerikansk och australisk engelska använder exempelvis 12 timmar, brittisk engelska 24. Ett manuellt val behålls när widgetspråket ändras. Avgränsare och AM/PM-markörer följer kulturen; kulturer utan egna markörer använder **AM/PM** i 12-timmarsläge.

**AM/PM** är markerat som standard. Avmarkering döljer markören utan att ändra 12-timmarscykeln. Skärmklockor visar markören på en egen rad under tiden, som UTC. UTC använder alltid 24-timmarsformat. Valet för inledande nolla avgör fortfarande om den visas, döljs med reserverad plats eller utelämnas.

Namngivna tidszoner visar ortens civila tid och följer automatiskt dess sommartidsregler. Förskjutningen bredvid namnet gäller aktuellt datum och uppdateras när listan öppnas. Separata **UTC**-poster erbjuder fasta förskjutningar från **UTC−12:00** till **UTC+14:00** i steg om 15 minuter utan sommartid. Välj lokal zon, valfri annan namngiven zon eller fast UTC-förskjutning oberoende för varje widget.

Nya widgetar använder som standard **Aktuell tidszon i Windows**, som följer Windows aktuella tidszon och inställningen för automatisk sommartid. Befintliga widgetar behåller sina valda zoner. Valet bestämmer tidszonen; den gemensamma tidskällan Windows eller NTP är oberoende av det.

Varje widget kan använda valfri Windows-tidszon och en förskjutning med tecken i formen `[-]HH:mm:ss.ff`. Kompakt inmatning tolkas från höger, med sekunder först.

Förskjutningen är användbar exempelvis i sändningsstudior för att kompensera för överföringskedjans fördröjning. Om studioklockan ställs fram med den uppmätta fördröjningen når tidssignalen lyssnarna vid avsedd tidpunkt.

Widgetens förskjutning läggs till UTC före omräkningen till tidszonen och flyttar därför även tidpunkten för övergång till eller från sommartid. En klocka som går tio sekunder före ställer om tio sekunder tidigare; en klocka som går tio sekunder efter ställer om tio sekunder senare. Visare, digital visning, kalenderdatum, alarm och tidssignaler använder den beräknade tiden.

Fliken Tid väljer Windows-tid eller NTP-servrar för hela programmet. NTP korrigerar bara CalClock och ändrar aldrig Windows. NTP är standard; den automatiska uppsättningen väljer servrar efter region och filtrerar mätningar efter fördröjning och avvikelse.

Efter synkronisering går CalClock-klockan vidare oberoende av senare ändringar av systemtiden i Windows. Om anslutningen bryts eller servrarna ändras fortsätter klockan från den senaste giltiga synkroniseringen tills ett nytt svar kommer; detta tillstånd behålls tills programmet stängs.

Efter en lyckad NTP-synkronisering görs automatiska kontroller varje timme klockan HH:00:10. Misslyckade
försök upprepas efter 1 minut fram till den första lyckade synkroniseringen i den aktuella sessionen och
därefter efter 10 minuter. Manuell synkronisering startar direkt.

Fliken Tid registrerar NTP-serverförfrågningar sedan programmet startades. Varje post innehåller datum och datorns lokala tid, server och status. OK anger ett giltigt svar och θ dess tidsavvikelse från Windows-systemtiden. ERR anger felorsaken och en eventuell felkod. Den sista posten i en grupp förfrågningar visar även den beräknade tidsavvikelsen Θ när användbara mätningar finns.

Tidsavvikelser visas i millisekunder med fyra decimaler. Ett positivt värde betyder att serverklockan går före Windows; ett negativt värde betyder att den går efter. Θ tar hänsyn till de godkända mätningarna och visas även i synkroniseringsstatusen.

Spara logg exporterar posterna till CSV, inklusive tidsavvikelser och feldetaljer. Poster sparas inte mellan programstarter; spara dem innan du avslutar om du vill behålla dem.

Klockwidgetar har alarm för individuellt valda veckodagar; alla sju är aktiva som standard. Ett alarm visar sin dolda widget och för den framför andra fönster utan att permanent ändra alltid överst. WAV, MP3, WMA, MIDI, AAC, M4A och FLAC identifieras för intern engångs- eller upprepad uppspelning; faktisk avkodning beror på installerade Windows-mediekomponenter. Andra filer och kommandon skickas asynkront till Windows. Ett alarm kan även anropa en HTTP- eller HTTPS-adress. Oberoende av detta kan det använda sex-toners tidssignalen, vars första korta ton ljuder fem sekunder före alarmtiden.

Alarmtonerna planeras efter den faktiska tidpunkten för nästa alarm, efter tidszonsomräkning och widgetförskjutning. De börjar fem verkliga sekunder före den tidpunkten, även när klockan hoppar direkt till alarmtiden. En alarmtid som hoppas över på våren utlöser varken alarm eller toner. Under den upprepade timmen på hösten utlöses alarmet och dess toner bara en gång för samma datum och inställda klockslag.

Om CalClock fortsätter att köras utlöser varje widget sitt senaste missade alarm en gång efter strömsparläge, viloläge eller fördröjd behandling, inklusive de inställda åtgärderna. När CalClock startas på nytt upprepas inga gamla alarm; missade tidssignaler och alarmets föregående pip spelas inte upp i efterhand. ”Väck datorn för alarmet” är avstängt som standard och kräver att CalClock körs och att Windows och maskinvaran stöder väckning; långsam väckning kan förhindra pip i rätt tid.

Testa får urtavlan eller panelramen att blinka och provar den inställda filen, kommandot, ljudet och
fjärrskriptets HTTP/HTTPS-adress. Pipen före alarmet spelas inte upp. Stoppa test avslutar den visuella
indikeringen och testets interna ljud; stopp av alarmet avslutar dess interna ljud. Om Alarm aktivt stängs av
inaktiveras de övriga kontrollerna på fliken Alarm utan att deras värden raderas. Testet kräver ett aktivt
alarm, att Kör en fil eller ett kommando är markerat och att fil- eller kommandofältet är ifyllt.

Signal-fliken har kryssrutan Tidssignal aktiv och alternativknappar för intervall på 1, 5, 10, 15, 20, 30 eller 60 minuter enligt widgetens visade tid. Signalen är från början avstängd med en timmes intervall valt. Att stänga av och slå på Signal i widgetens meny behåller intervallet. Menyn visar alarmtiden och signalintervallet inom parentes. 20-minutersintervallet ljuder vid :00, :20 och :40. Mönstret är **Greenwich Time Signal (GTS)**: fem korta toner markerar de sista fem sekunderna och en längre den exakta gränsen. Tidszoner, UTC, förskjutningar och aktuell NTP-korrigering beaktas. Alarmets signal och Signal-fliken är oberoende. Även förskjutningar med delar av sekunder beaktas, och överlappande widget-, alarm- och testtoner fortsätter oavbrutet tills sista överlappningen slutar på samma ljudutgång.

**Ljud för tidssignal** på Program erbjuder **Inbyggd generator** (standard) och **Systempip**. Valet gäller
alla signaler, inklusive alarm, och sparas globalt. För **Inbyggd generator** visar **Volym för tidssignal**
nivån i dB för hela programmet. Höger ändläge är **0 dB**, den högsta oförvrängda sinusamplituden; tystnad är
**−∞ dB**. Standardnivån är **−18 dB**. Ett pip som redan har börjat kan avslutas efter att testet har
stoppats. **Testa** vid **Ljud för tidssignal** startar fortlöpande förhandsvisning; **Stoppa test** avslutar
den. Båda ljudsätten kan testas, och testläget sparas inte. Att hålla volymreglaget nedtryckt startar också
förhandsvisning tills musen släpps, om inte knapptestet körs. Uppspelning börjar vid nästa hela sekund, med
korta toner varje sekund och en lång vid :00, :05, :10 osv. För **Systempip** är volymreglaget avstängt.
Ljudvalet är tillgängligt endast när systemet stöder båda metoderna.

**Ljudutgång**

**Ljudutgång** på fliken **Signal** väljer enhet för de regelbundna tidssignalerna från varje widget med
ljudstöd. Widgetens tidszon, förskjutning och intervall ändras inte. Valet av generator och signalvolym är
fortfarande globala på fliken **Program**. Med Systempip är fältet inaktiverat och visar Windows
standardenhet. Den valda enheten sparas och återställs när Inbyggd generator väljs igen. Om Tidssignal aktiv
stängs av inaktiveras både ljudutgångens etikett och fältet utan att valet raderas. Windows Vista använder
generatorn automatiskt.

**Windows standardenhet** följer den aktuella standardutgången i Windows. En särskilt vald enhet förblir vald om den
kopplas bort och visas som **Enheten är inte tillgänglig**; dess signaler är tysta tills den är tillgänglig eller en
annan utgång väljs. Enhetslistan uppdateras när den öppnas. Valet sparas separat för varje widget i registret eller
XML-inställningarna.

Signaler slås automatiskt samman för varje utgång. En särskilt vald enhet och Windows standardenhet som pekar
på samma enhet delar en utgång. Olika enheter arbetar oberoende; sinusvågen, sammanhängande fas samt tonernas
början och slut vid noll bevaras. Ljudutgång för test på fliken Program sparar enheten för generatortest och
förhandslyssning av volymen. Med Systempip är detta fält inaktiverat och visar Windows standardenhet,
samtidigt som det sparade valet behålls. Alarmljud och pipen före alarmet använder Windows standardutgång.
Endast pipen slås samman med regelbundna tidssignaler på denna utgång.

Alarm och tidssignal kan också växlas i snabbmenyn för widgetar med ljud. Alarmets post visar tiden och aktiva veckodagar om inte alla valts. Markerat Tysta gäller widgeten och motsvarar Tyst på Allmänt. En fristående Kalender stöder inte alarm, tidssignal eller tystning. Meddelandefältets kommando heter Tysta alla; `M` på valfri widget gör samma globala växling. Global återaktivering återställer bara de widgetar som tystades av föregående globala åtgärd. Internt ljud fortsätter tyst och blir hörbart igen när tystningen upphävs. Ett pågående pip kan avslutas; kommande pip hoppas över tills ljudet åter aktiveras. Andra kommandon och fjärrskript påverkas inte.

## Inställningar och menyer

Varje widgetmeny innehåller relevanta kommandon — synlighet, alltid överst, sekunder, analog storlek eller
datumkopieringsformat — följt av `Ordna i ett rutnät`, Tidskalkylator, Inställningar, Hjälp, Om och Avsluta.
Meddelandefältets meny listar alla widgetar med löpnummer, sedan Visa alla, Dölj alla och Tysta alla. Separat
grupperade `Ordna i ett rutnät` följer före programkommandona.

Visning eller återställning placerar widgetar framför andra fönster utan att ändra alltid överst. CalClock säkerställer minst en synlig widget efter start. En andra start aktiverar den befintliga instansen och återställer senast dolda widgetar om ingen syns. Ikonen registreras automatiskt igen när Utforskaren startas om. Om `ClockWndMain` inte stöder sekundvisare vid vald storlek inaktiveras Sekunder, men det sparade valet behålls för en annan kompatibel storlek.

## Lagring av inställningar

Inställningar sparas som standard under:

```text
HKEY_CURRENT_USER\Software\FortSoft\CalClock
```

XML-lagring kan aktiveras i Inställningar och använder:

```text
%AppData%\FortSoft\CalClock\settings.xml
```

XML-import läser och sparar inställningarna direkt i vald lagring utan att ändra lagringstyp. Tyst läge sparas per widget med ljud.

## Bygga programmet

Krav:

- Microsoft Visual Studio med verktygsuppsättningen MSVC v145
- Windows SDK

Vid kompileringen genereras programikonen och det packade biblioteket från `CalClock/Resources/Resources.dll`
i mappen för mellanfiler. Båda resurserna inkluderas vid kompilering via avsnittet `TEXTINCLUDE 3` i
`CalClock.rc`, så att Visual Studios resursredigerare kan öppna dialogrutorna utan de genererade filerna, även
efter rensning av byggfilerna.

Vid kompileringen packas även de sex ringsignalerna upp från `CalClock/Resources/Bell.zip` och bäddas in i
programfilen.

Vid start packas det inbäddade biblioteket upp direkt till `%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll`.
Ett identiskt befintligt bibliotek återanvänds.

Öppna `CalClock.slnx`, välj `Release | x86` och bygg lösningen. Programfilen skapas som:

```text
Release\CalClock.exe
```

Endast Win32/x86 stöds. Projektet erbjuder avsiktligt ingen x64-konfiguration eftersom integrationen med Windows klockkontroll kräver x86-kompatibilitet.

Kör `.\PackageRelease.ps1` efter kompileringen för att skapa `CalClock-<version>-win32.zip` med programmet och
licensen.

Standardvärden för signeringsparametrar läses också från Windows-användarens miljövariabler: `BUILD_SIGNER_NAME`,
`BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, `BUILD_TIMESTAMP_SERVER`. Uttryckliga kommandoradsargument har
företräde.

## Söka i hjälp och licens

I hjälpen och licensen i Om öppnar Ctrl+F sökning. F3 hittar nästa träff och Shift+F3 föregående. Sökningen
stöder skiftlägeskänslighet, hela ord, radbörjan och radslut, bakåtsökning och reguljära uttryck. Historiken
behåller de senaste 30 sökningarna under den aktuella sessionen.

## Skriva ut hjälp och licens

I Hjälp eller licenstexten i Om skriver Ctrl+P ut hela texten. Windows 11 använder den moderna
utskriftsdialogen; äldre Windows-versioner, körning med administratörsrättigheter eller fel när den moderna
dialogen öppnas använder den klassiska utskriftsdialogen.

## Programmets utseende

På fliken Program aktiverar Alternativ meddelandeikon alternativet Retroikon i meddelandefältet. Båda
alternativen ändrar endast meddelandeikonen efter Verkställ eller Spara.

Fönsterutseende: Systemstandard; Windows Basic-namnlister; Windows Standard-namnlister; Windows Classic-
namnlister; Windows Standard; Windows Classic. Alla tre titelradsalternativ fungerar med eller utan teman för
kontrollerna. Systemstandard tillämpar Inaktivera teman på hela fönstret. Titelraderna i Windows Standard och
Windows Classic ändrar teckensnitt och bakgrundens färgtoning; titelknappar och 3D-ram behåller
systemfärgerna. Dessa titlar förblir 10 pt; standardstorleken 8 pt gäller bara inre kontroller. Båda
fullständiga fönsterstilarna kräver inaktiverade teman.

## Licens

CalClock är tillgängligt under [MIT-licensen](../license.txt).

Copyright © Petr Červinka — FortSoft 2026

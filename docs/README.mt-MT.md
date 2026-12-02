# CalClock

[Čeština](README.cs-CZ.md) · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · [Français](README.fr-FR.md) · [Español](README.es-ES.md) · [Italiano](README.it-IT.md) · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · [Slovenčina](README.sk-SK.md) · [Dansk](README.da-DK.md) · [Suomi](README.fi-FI.md) · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · [Svenska](README.sv-SE.md) · [Türkçe](README.tr-TR.md) · [Eesti](README.et-EE.md) · [Gaeilge](README.ga-IE.md) · [Lietuvių](README.lt-LT.md) · [Latviešu](README.lv-LV.md) · [Magyar](README.hu-HU.md) · **Malti** · [Nederlands](README.nl-NL.md) · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · [Slovenščina](README.sl-SI.md) · [Crnogorski](README.cnr-Latn-ME.md) · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

CalClock hija applikazzjoni nattiva Win32/x86 għal Windows Vista u verżjonijiet aktar ġodda, b’arloġġi u kalendarji fuq id-desktop li jistgħu jiġu kkonfigurati separatament. Taħdem fiż-żona tan-notifiki u tappoġġja sa 32 widget u 36 għażla tal-lingwa; il-lingwa tal-programm u ta’ kull widget tintgħażel separatament.

L-arloġġi analogi jużaw il-kontroll tas-sistema Windows `ClockWndMain`, b’detezzjoni awtomatika tad-daqsijiet
disponibbli u tal-appoġġ għall-id tas-sekondi. Jekk id-daqs magħżul ma jappoġġjax l-id tas-sekondi, il-kmand
Sekondi jkun diżattivat, iżda l-għażla ssejvjata tinżamm għal daqs ieħor appoġġjat.

## L-ewwel passi

Oħroġ `CalClock.exe` u `license.txt` mill-pakkett ZIP f’folder, imbagħad ħaddem `CalClock.exe`. M’hemmx bżonn
installazzjoni jew drittijiet ta’ amministratur. Biex toħroġ, agħżel Oħroġ mill-menu tal-ikona taż-żona
tan-notifika.

## Kontrolli

Mexxi arloġġ jew panew billi tkaxkru bil-buttuna tax-xellug tal-maws. Kalendarju separat jitmexxa miż-żona vojta tiegħu. Klikk bil-lemin fuq widget jew l-ikona taż-żona tan-notifiki jiftaħ il-menu. Klikk bix-xellug fuq l-ikona jaħbi l-widgets viżibbli; jekk kollha moħbija, jirrestawra biss dawk li nħbew l-aħħar.

## Widgets u settings

Fis-Settings tista’ żżid, tneħħi u tidduplika arloġġi analogi u diġitali, kalendarji, panewijiet tal-kalendarju bl-arloġġ u arloġġi tal-iskrin. Kull widget għandu l-viżibbiltà, Dejjem fuq nett, il-lingwa, iż-żona tal-ħin u l-kumpens [-]HH:mm:ss.ff tiegħu. Id-daqsijiet tal-uċuħ jintgħażlu separatament. L-arloġġi diġitali jappoġġjaw sekondi, żero fil-bidu, font, kuluri, opaċità u sfond trasparenti. Il-kalendarju jappoġġja numri tal-ġimgħat u l-Ħadd bħala l-ewwel jum u juża l-lingwa tal-widget.

## Allarm u shortcuts

L-arloġġi u l-panewijiet jistgħu jkollhom allarm. Il-programm idoqq fajl tal-awdjo huwa stess darba jew kontinwament skont ir-ripetizzjoni; fajls u kmandi oħra jintbagħtu lill-Windows. Klikk fuq il-wiċċ jew il-wiri tal-allarm attiv, Waqqaf l-allarm jew Esc iwaqqaf l-indikazzjoni u l-awdjo tal-programm. Klikk doppju fuq wiċċ jew wiri diġitali jaqleb is-sekondi. F1 jiftaħ l-Għajnuna, B is-Settings, u Esc jaħbi widget jekk mhux qed iwaqqaf allarm. Il-pożizzjonijiet tal-widgets jiġu ssejvjati wara t-tkaxkir, dawk tad-djalogi meta jingħalqu, u s-settings fil-ħażna magħżula. Tnedija oħra tattiva l-istanza li diġà qed taħdem. Widgets imwaħħla mat-truf taż-żona tax-xogħol iżommu t-twaħħil wara tnedija ġdida jew bidla fid-daqs, fid-DPI jew fiż-żona tax-xogħol.

## Dħul tal-ħin u azzjonijiet tal-allarm

Il-ħin tal-allarm jaċċetta HH:mm b’żewġ punti, punt, spazju jew separatur ieħor, jew mingħajr separatur. Ċifra
waħda jew tnejn ifissru sigħat; tlieta jew erbgħa sigħat u minuti: 7, 12, 730, 0730 jew 7:30. Meta titlaq
mill-qasam, il-valur isir HH:mm. Il-kumpens jinqara mil-lemin mis-sekondi: 2 ifisser 00:00:02.00, 230 u 0230
ifissru 00:02:30.00, u 12345 ifisser 01:23:45.00. B’separaturi, żewġ gruppi jfissru minuti u sekondi, tlieta
sigħat, minuti u sekondi, u r-raba’ ċentesimi ta’ sekonda; sinjal huwa permess. Il-jiem taħt Allarm attivat
jagħżlu l-jiem tal-allarm; kollha magħżula inizjalment. L-ordni jsegwi l-lingwa tal-programm, iżda bidla
fil-lingwa ma tbiddilx il-jiem issejvjati.

L-allarm juri widget moħbi u jġibu fuq quddiem mingħajr ma jibdel Dejjem fuq nett permanentement. Daqq is-sinjal tal-ħin jibda l-ewwel ton qasir ħames sekondi qabel l-allarm. Dan huwa indipendenti mit-tab Sinjal; sekwenzi simultanji jingħaqdu. Ittestja jteptep il-wiċċ jew il-qafas u jittestja l-fajl, il-kmand, l-awdjo u l-indirizz HTTP/HTTPS tal-iskript remot. Ittestja jkun disponibbli meta jintgħażlu Allarm attivat u Ħaddem fajl jew kmand u l-qasam tal-fajl jew tal-kmand ma jkunx vojt. It-test ma jdoqqx is-sinjal tal-ħin tal-allarm. Waqqaf it-test iwaqqaf l-awdjo intern u l-previżjoni viżiva. Il-waqfien tal-allarm iwaqqaf l-awdjo intern tiegħu. Meta ssikket, id-daqq ikompli fis-skiet u jerġa’ jinstema’ meta tneħħi s-sikket. Il-kmandi u l-iskripts remoti jibqgħu attivi.

Is-sinjali tal-allarm jiġu skedati skont il-mument reali tal-allarm li jmiss, wara l-konverżjoni taż-żona tal-ħin u l-applikazzjoni tal-kumpens tal-widget. Jibdew ħames sekondi reali qabel dak il-mument, anki meta l-arloġġ muri jaqbeż direttament għall-ħin tal-allarm. Ħin tal-allarm maqbuż fir-rebbiegħa ma jattivax la l-allarm u lanqas is-sinjali tiegħu. Matul is-siegħa ripetuta fil-ħarifa, l-allarm u s-sinjali tiegħu jseħħu darba biss għall-istess data u ħin issettjat.

Jekk CalClock jibqa’ jaħdem, wara sleep, ibernazzjoni jew dewmien fl-ipproċessar kull widget jattiva l-aħħar allarm mitluf tiegħu darba, bl-azzjonijiet konfigurati. Meta CalClock jerġa’ jinbeda, l-allarmi l-qodma ma jiġux ripetuti; is-sinjali tal-ħin u l-ħsejjes ta’ qabel l-allarm li ntilfu ma jindaqqux wara. “Qajjem il-kompjuter għall-allarm” huwa mitfi awtomatikament u jeħtieġ li CalClock ikun qed jaħdem u li Windows u l-ħardwer jappoġġjawh; tqajjim bil-mod jista’ jipprevjeni l-ħsejjes minn qabel fil-ħin.

Meta Allarm attivat ma jkunx magħżul, il-kontrolli l-oħra fit-tab Allarm ikunu griżi u diżattivati, iżda l-valuri tagħhom jinżammu. Id-diżattivazzjoni tal-allarm twaqqaf test li jkun għaddej.

Is-slajder Volum tal-awdjo fit-tab Allarm jikkontrolla d-daqq intern ta’ dak il-widget. Id-default −18 dB iżomm il-livell oriġinali tal-fajl (100%). Lejn il-lemin il-ħoss jiġi amplifikat; il-massimu 0 dB huwa madwar 794%. −∞ dB huwa skiet. Il-bidliet jinstemgħu waqt it-test ukoll. MIDI u fajls li ma jistgħux jiġu dekodifikati u jindaqqu b’metodu ta’ riżerva huma limitati għal 100%.

**Daqq qanpiena integrata**: Fit-tab Allarm, din l-għażla tattiva sitt qniepen integrati. Il-default huwa
Qanpiena elettronika 1 (Bell3.mp3). Id-daqq jibda minnufih u jirrepeti kull ħames sekondi sakemm jitwaqqaf
l-allarm. Ittestja jdoqq qanpiena darba. Is-slajder separat tal-volum taħt il-lista juża l-istess skala dB
bħad-daqq tal-fajls u jaħdem waqt it-test. L-attivazzjoni, l-għażla u l-volum jinħażnu għal kull widget.
Is-sikket japplika wkoll għall-qanpiena.

## Għażla, tastiera u kkupjar tad-data

Is-Settings jiftakru l-aħħar tab miftuħ, Żid l-aħħar tip miżjud. Neħħi jew Del ineħħi l-oġġetti magħżula meta jiġu applikati l-bidliet. Klikk doppju fuq oġġett juri widget moħbi, jagħżel Viżibbli u jenfasizzah għal ftit. Settings fil-menu ta’ widget jagħżel dak il-widget fil-lista. Klikk fuq jum jagħżel id-data u jikkopjaha fil-klibbord. Kull kalendarju għandu l-format tiegħu fis-settings u fil-menu. It-33 format kollha huma disponibbli f’kull lingwa; ismijiet testwali u Data qasira default isegwu l-lingwa tal-widget.

`Ctrl+A` jagħżel il-widgets kollha fil-lista tas-settings. Insert jaqleb l-għażla tal-oġġett kurrenti u jmexxi
l-kursur tal-lista ringiela ’l isfel. Ctrl+C jikkopja l-widgets magħżula, Ctrl+V iżid kopji fl-ordni tal-lista
b’suffiss tal-isem fil-lingwa tal-programm. Il-limitu huwa 32 widget. Il-kopji jiżdiedu fl-ordni sal-limitu u
tintwera notifika għall-bqija. Alt+0, Alt+1, Alt+2 u Alt+3 fuq arloġġ analogu jew kalendarju bl-arloġġ jagħżlu
d-daqs tal-wiċċ prinċipali mill-iżgħar sal-akbar.

Fis-settings u fil-kalkulatur tal-ħin, Ctrl+Tab jaqleb għat-tab li jmiss u Ctrl+Shift+Tab għat-tab ta’ qabel.

Meta tiftaħ is-settings mill-ikona taż-żona tan-notifiki, jerġa’ jintgħażel l-aħħar widget magħżul.

## Tqassim tal-widgets

Irranġa fi gradilja iżomm bejn wieħed u ieħor it-tqassim manwali, iwaħħal iċ-ċentri mal-eqreb punti tal-gradilja u jneħħi s-sovrapożizzjonijiet. Il-widget li minnu ġie msejjaħ il-kmand jibqa’ f’postu. Il-menu tal-widget jaġixxi fuq il-moniter tiegħu; l-ikona tan-notifiki fuq kull moniter separatament. Ir-ripetizzjoni żżomm tqassim stabbli. Klikk doppju fis-settings jidentifika widget b’teptip blu ċar mgħaġġel; allarm iteptep aħmar aktar bil-mod. It-tifi ta’ Dejjem fuq nett jibgħat il-widget wara t-twieqi l-oħra. Il-link ta’ fuq fil-panew jirritorna għal-lum; t’isfel jiftaħ is-settings klassiċi tad-data u l-ħin tal-Windows. Meta t-twaħħil ikun attivat, widget mkaxkar sa ħames pixels mit-tarf jeħel mat-tarf taż-żona tax-xogħol. Il-bidla fid-daqs iżżomm ir-rabta mal-istess tarf jew par truf.

Il-pannelli tal-kalendarju bl-arloġġ jistgħu juru l-avviżi tad-data u l-ħin ta’ Windows fuq il-link t’isfel. L-għażla **Avviżi dwar id-data u l-ħin** fit-tab **Ġenerali** tkun attivata b’mod awtomatiku u tinħażen separatament għal kull pannell. Meta japplikaw diversi avviżi, jidhru wieħed taħt l-ieħor bħal fil-Windows. Jekk l-għażla tkun mitfija jew ma jkun hemm ebda avviż applikabbli, id-daqs u t-tqassim oriġinali tal-pannell jibqgħu l-istess, mingħajr spazju vojt riżervat.

F’kalendarju separat, Ringiela tal-lum fit-tab Dehra jew fil-menu turi jew taħbi r-ringiela t’isfel. Mur
għad-data tal-lum jagħżel illum u jirritorna għall-vista tax-xahar. Meta d-data tinbidel skont il-ħin
tal-widget, għażla li taqbel ma’ Illum timxi għall-jum il-ġdid. Dati oħra magħżula jibqgħu fissi; jibdew
isegwu Illum biss jekk jaqblu mad-data tal-lum waqt li l-kalendarju jkun miftuħ. Il-veduta tal-kalendarju
tinżamm, u l-marka u r-ringiela Illum dejjem jiġu aġġornati.

## Dehra u ħażna

Il-bidliet fid-dehra jidhru minnufih fil-previżjoni tal-widget magħżul. `Dehra default` terġa’ ġġib il-valuri default ta’ dak it-tip ta’ widget. Meta tagħlaq is-settings b’bidliet mhux applikati, tintalab tikkonferma jekk tridx issalvahom. Din it-twissija tkun attivata b’mod awtomatiku u tista’ titfiha fit-tab Applikazzjoni. L-arloġġi diġitali joffru font, anti-aliasing, kuluri, opaċità, spazju intern, wisa’ tal-bordura u sfond trasparenti. L-arloġġi, il-kalendarji u l-panewijiet għandhom erba’ stili tal-bordura komuni; il-bordura b’linja waħda għandha kulur magħżul. Il-panew għandu fonts separati għar-ringiela ta’ fuq, il-ħin u r-ringiela t’isfel, żero fil-bidu u daqsijiet tal-uċuħ. It-temi u l-anti-aliasing jiġu ssettjati għall-programm u għal kull widget. Il-fonts personalizzati tal-kalendarju huma appoġġjati bid-dehra klassika ta’ Windows jew meta t-temi jkunu mitfija għall-widget.

Is-settings jistgħu jiġu esportati f’XML. L-importazzjoni tgħabbi u tissejvja s-settings minnufih fil-ħażna magħżula mingħajr ma tbiddel it-tip tagħha. L-XML awtomatiku huwa %AppData%\FortSoft\CalClock\settings.xml. Il-kitba tal-XML tneħħi ċ-ċavetta HKCU\SOFTWARE\FortSoft\CalClock; il-ħażna fir-reġistru tneħħi l-XML awtomatiku.

Anti-aliasing tal-font joffri ClearType, GDI u Xejn. Żero fil-bidu joffri “Iva” (default), “Le, żomm l-ispazju” u “Le, bla spazju”. “Le, żomm l-ispazju” jaħbi ż-żero iżda jirriżerva l-wisa’ tiegħu fil-font magħżul; iċ-ċifri l-oħra jibqgħu f’posthom anki b’fonts proporzjonali. L-arloġġi tal-iskrin jibqgħu ċċentrati inkluż l-ispazju riżervat. Ir-ringiela UTC tiġi ċċentrata separatament.

L-istili Windows Standard u Windows Classic jeħtieġu Iddiżattiva t-temi u japplikaw biss għal Settings,
Għajnuna, Dwar, Kalkulatur tal-ħin u Sib. Bil-font tas-sistema predefinit, Windows Standard juża paletta griża
sħuna u Tahoma 8 pt, filwaqt li Windows Classic juża griż newtrali u Microsoft Sans Serif 8 pt. Font
personalizzat tal-applikazzjoni għandu prijorità. Il-liċenzja żżomm il-font b’wisa’ fiss. Jistgħu jintgħażlu
biss GDI jew Xejn. Għażla ssejvjata ta’ ClearType tuża GDI temporanjament u terġa’ tidħol fis-seħħ meta
jintefa l-istil. Bid-dehra klassika ta’ Windows l-għażliet kollha tad-dehra jidhru mhux magħżula u griżi u ma
jiġux applikati; l-għażliet issejvjati jinżammu.

## Kalkulatur tal-ħin

Iftaħ Kalkulatur tal-ħin mill-menu ta’ kwalunkwe widget jew mill-menu tal-ikona fiż-żona tan-notifiki.
Intervall ta’ ħin jikkalkula d-differenza bejn żewġ dati u ħinijiet. Valuri tondi jenfasizza valuri tondi,
ċifri ripetuti u anniversarji ta’ kull xahar u ta’ kull sena fil-kalendarju mill-bidu magħżul. Dati u ħinijiet
issettjati minn qabel jippermetti li żżid, teditja, tordna u tħassar dati u ħinijiet b’deskrizzjoni. Id-dati u
l-ħinijiet jiġu ssejvjati separatament f’`%APPDATA%\FortSoft\CalClock\times.xml`. L-esportazzjoni tas-settings
tinkludi dawn l-entrati. L-importazzjoni żżomm l-entrati eżistenti u taqbeż biss dawk bl-istess mument UTC u
bl-istess deskrizzjoni sħiħa, irrispettivament miż-żona tal-ħin tal-wiri.

Għażla li taqbel ma’ Illum issegwi d-data attwali fiż-żona tal-ħin tal-bidu, anki wara li terġa’ tiftaħ il-kalkulatur jew terġa’ tibda l-applikazzjoni. Dati oħra magħżula jibqgħu fissi; jibdew isegwu Illum biss jekk jaqblu mad-data tal-lum waqt li l-kalendarju jkun miftuħ. Il-veduta tal-kalendarju tinżamm, u l-marka u r-ringiela Illum dejjem jiġu aġġornati.

Kull input għandu ż-żona tal-ħin tiegħu mill-istess lista bħal fis-Settings. Il-valur prestabbilit huwa ż-żona
attwali tal-Windows. Jiġu ssejvjati mument UTC ċar u ż-żona tal-wiri tiegħu. Bidla fiż-żona żżomm l-istess
mument. Għal siegħa ripetuta agħżel l-offset UTC; ħinijiet lokali li ma jeżistux ma jistgħux jiġu ssejvjati.
Is-sigħat ikejlu l-ħin li għadda; il-kalkoli tal-kalendarju jużaw iż-żona tal-bidu. Issa juża l-ħin
tas-sistema Windows mingħajr offset tal-widget, muri fiż-żona magħżula.

L-importazzjoni taċċetta wkoll fajl XML separat bid-dati u l-ħinijiet issejvjati; tgħaqqad dawk ir-rekords
mingħajr ma tibdel is-settings tal-applikazzjoni.

Fit-tab Enfasizzar, agħżel ir-regoli biex tenfasizza d-dati fil-kalendarju. B’mod awtomatiku jiġu enfasizzati
l-jum tal-bidu (valuri żero), il-valuri tondi li jispiċċaw b’żerijiet, l-ewwel disa’ ġimgħat sħaħ u
l-anniversarji ta’ kull xahar u sena. Iċ-ċifri ripetuti 1–9 (pereżempju 11, 111 jew 66, 666) jistgħu jiġu
attivati waħda waħda u huma diżattivati b’mod awtomatiku.

Ikklikkja fuq l-intestatura ta’ kolonna biex tordna l-entrati ssejvjati skont il-mument reali jew it-test
tad-deskrizzjoni. Ikklikkja mill-ġdid biex taqleb l-ordni; vleġġa turi d-direzzjoni.

Il-pożizzjoni tat-tieqa, it-tab attiva, id-data tal-kalkolu u l-għażliet tal-enfasizzar jiġu ssejvjati
mas-settings tal-applikazzjoni fir-reġistru jew f’XML, skont il-ħażna magħżula.

L-esportazzjoni fit-tab tad-dati u l-ħinijiet issejvjati tissejvja biss dawn l-entrati f’fajl XML separat.
L-importazzjoni f’din it-tab taqra biss dati u ħinijiet, anki minn esportazzjoni tas-settings, u tgħaqqadhom
mal-entrati eżistenti.

## Settings u menus

Il-lingwa, il-font, l-anti-aliasing, il-ħażna, il-bidu mal-Windows u t-twaħħil mat-truf huma settings komuni fit-tab Applikazzjoni. Id-diżattivazzjoni tat-temi fit-tab Applikazzjoni taffettwa t-twieqi Settings, Għajnuna, Dwar, Kalkulatur tal-ħin u Sib. Kull widget juża s-setting tat-temi tiegħu stess. Mal-ewwel tnedija tintgħażel il-lingwa tal-interfaċċa tal-Windows jew l-Ingliż Amerikan jekk mhijiex appoġġjata. Il-lingwa, l-anti-aliasing u t-temi tal-widget jaffettwaw biss lilu.

Il-menu tal-widget fih l-għażliet xierqa għall-viżibbiltà, Dejjem fuq nett, sekondi, daqs u kkupjar tad-data,
imbagħad Irranġa fi gradilja, Kalkulatur tal-ħin, Settings, Għajnuna, Dwar u Oħroġ. Il-menu tal-ikona jelenka
widgets innumerati, Uri kollox, Aħbi kollox u Iddiżattiva l-ħoss kollu, imbagħad il-kmand tal-gradilja
separat. Il-wiri jew ir-restawr iġib il-widget quddiem mingħajr ma jibdel Dejjem fuq nett. Tnedija oħra
tirrestawra l-aħħar widgets moħbija jekk meħtieġ. Id-daqsijiet u l-appoġġ għall-id tas-sekondi jiddependu fuq
Windows. Allarm u Sinjal jistgħu jinqalbu fil-menu, li juri l-ħin, l-intervall u l-jiem magħżula jekk mhijiex
magħżula l-ġimgħa kollha. Iddiżattiva l-ħoss jikkorrispondi għal Ħoss diżattivat fit-tab Ġenerali. Iddiżattiva
l-ħoss kollu u M isikktu l-widgets kollha; ir-ripetizzjoni tirrestawra biss dawk imsikkta minn dak il-kmand.
L-attivazzjoni ta’ allarm mingħajr jum magħżul tiftaħ it-tab Allarm.

## Sinjal tal-ħin li jinstema’

Is-sinjal isegwi s-Sinjal tal-Ħin ta’ Greenwich (GTS): ħames toni qosra fl-aħħar ħames sekondi u ton twil eżatt fil-ħin stabbilit. It-tab Sinjal għandu Sinjal tal-ħin attivat u intervalli ta’ 1, 5, 10, 15, 20, 30 jew 60 minuta skont il-ħin tal-widget. Għall-ewwel huwa mitfi b’intervall ta’ siegħa magħżul. Il-bidla fil-menu żżomm l-intervall. Jitqiesu UTC, iż-żona, il-kumpens u NTP; b’20 minuta jindaqq f’:00, :20 u :40. Wara s-sikket, it-ton kurrenti jista’ jispiċċa, dawk li jmiss jinqabżu u wara li jerġa’ jinxtegħel il-ħoss jinstema’ biss it-ton skedat li jmiss. Kalendarju separat m’għandux allarm, sinjal tal-ħin jew sikket.

Ħoss tas-sinjal tal-ħin fit-tab Applikazzjoni joffri Ġeneratur integrat (default) u Ħoss tas-sistema għall-widgets u l-allarmi kollha. Volum tas-sinjal tal-ħin juri l-livell tal-ġeneratur f’dB: 0 dB fuq il-lemin huwa l-massimu ta’ amplitudni sinusojdali mingħajr distorsjoni, −∞ dB huwa skiet, u d-default −18 dB. Ittestja jibda previżjoni kontinwa, Waqqaf it-test itemmha. Iż-żewġ ħsejjes jistgħu jiġu ttestjati; it-test ma jiġix issejvjat. Iż-żamma tas-slajder iddoqq ukoll sal-ħelsien tal-maws, sakemm mhux għaddej test mill-buttuna. Id-daqq jibda fis-sekonda sħiħa li jmiss: ton qasir kull sekonda u twil f’:00, :05, :10 u hekk ikompli. Meta jitwaqqaf it-test, ton li jkun diġà beda jista’ jispiċċa. Sinjali oħra tal-ħin li jindaqqu fl-istess ħin jistgħu jkomplu. Jitqiesu ċ-ċentesimi tal-kumpens; toni li jikkoinċidu jindaqqu kontinwament sa tmiem l-aħħar sovrapożizzjoni fuq l-istess ħruġ tal-awdjo.

**Ħruġ tal-awdjo**

Ħruġ tal-awdjo fit-tab Sinjal jagħżel apparat għas-sinjali regolari tal-ħin ta’ kull widget li jappoġġja
l-ħoss. Iż-żona tal-ħin, il-kumpens u l-intervall tal-widget ma jinbidlux. L-għażla tal-ġeneratur u l-volum
tas-sinjal jibqgħu globali fit-tab Applikazzjoni. B’Ħoss tas-sistema, il-lista tal-ħruġ tkun griża u turi
Apparat predefinit ta’ Windows. L-għażla tal-apparat issejvjata tinżamm u terġa’ tidher meta jintgħażel
Ġeneratur integrat. Meta s-sinjal tal-ħin ikun mitfi, it-tikketta Ħruġ tal-awdjo tkun griża wkoll. Windows
Vista juża l-ġeneratur awtomatikament.

**Apparat predefinit ta’ Windows** isegwi l-ħruġ predefinit attwali ta’ Windows. Apparat magħżul speċifikament jibqa’
magħżul meta jiġi skonnettjat u jidher bħala **Apparat mhux disponibbli**; is-sinjali tiegħu jibqgħu siekta sakemm
jerġa’ jkun disponibbli jew jintgħażel ħruġ ieħor. Il-lista tal-apparati tiġġedded meta tinfetaħ. L-għażla tinħażen
separatament għal kull widget fir-reġistru jew fis-settings XML.

Is-sinjali jingħaqdu awtomatikament għal kull ħruġ. Apparat magħżul speċifikament u Apparat predefinit ta’
Windows li jirreferi għall-istess apparat jaqsmu ħruġ wieħed. Apparati differenti jaħdmu indipendentement;
jinżammu l-mewġa sinusojdali, il-kontinwità tal-fażi u l-bidu u t-tmiem tat-toni f’żero. Ħruġ tal-awdjo
tat-test fit-tab Applikazzjoni jissejvja l-apparat għat-testijiet tal-ġeneratur u l-previżjoni tal-volum.
Ħoss tas-sistema juri Apparat predefinit ta’ Windows fil-lista griża; l-għażla tal-apparat tat-test issejvjata tinżamm. Il-ħoss tal-allarm u t-toni ta’ qablu jużaw il-ħruġ
predefinit ta’ Windows. It-toni ta’ qabel l-allarm biss jingħaqdu mas-sinjali regolari tal-ħin fuq l-istess
ħruġ; il-fajls tal-awdjo tal-allarm jindaqqu separatament.

## Arloġġi addizzjonali

Kalendarju bl-arloġġ jista’ juri sa żewġ arloġġi addizzjonali fit-tab Ġenerali, bl-ismijiet u ż-żoni tal-ħin tagħhom. Kull wieħed imbagħad juri wkoll il-jum lokali tal-ġimgħa. Id-daqs jintgħażel separatament fit-tab Dehra jew mill-menu tal-wiċċ. L-arloġġi addizzjonali m’għandhomx id tas-sekondi. Iż-żieda, it-tneħħija u l-bidla fid-daqs iżommu t-twaħħil mat-truf taż-żona tax-xogħol.

Klikk doppju direttament fuq il-wiċċ prinċipali biss jaqleb l-id tas-sekondi tiegħu. Il-menus tal-arloġġi addizzjonali fihom daqsijiet biss. Dawn jaqsmu l-lingwa, il-format tal-ħin, il-fonts u l-kumpens tal-widget; il-wiri diġitali tagħhom ma jurix sekondi.

## Format tal-ħin u żoni tal-ħin

Format tal-ħin fit-tab Ġenerali joffri Skont il-lingwa (default), 12-il siegħa u 24 siegħa. Għażla manwali tibqa’ wara bidla fil-lingwa. Is-separaturi u l-markaturi tal-ħin isegwu l-lingwa tal-widget. AM/PM huwa attivat inizjalment u jikkontrolla biss il-markatur fil-format ta’ 12-il siegħa; jekk il-lingwa m’għandhiex markaturi tagħha, jintuża AM/PM. L-arloġġi tal-iskrin juruh f’ringiela separata taħt il-ħin. UTC dejjem juża l-format ta’ 24 siegħa. Żoni msemmija jsegwu r-regoli lokali u tal-ħin tas-sajf; il-kumpens japplika għad-data kurrenti. L-għażliet UTC separati huma kumpensi fissi minn −12:00 sa +14:00 f’passi ta’ 15-il minuta, mingħajr ħin tas-sajf.

Il-widgets il-ġodda jużaw **Iż-żona tal-ħin attwali ta’ Windows** bħala l-għażla predefinita. Din issegwi ż-żona tal-ħin attwali ta’ Windows u s-setting awtomatiku tal-ħin tas-sajf. Il-widgets eżistenti jżommu ż-żoni magħżula tagħhom. Din l-għażla tiddetermina ż-żona tal-ħin; is-sors tal-ħin komuni, Windows jew NTP, jibqa’ indipendenti.

Il-kumpens tal-widget jiġi applikat lill-ħin UTC qabel il-konverżjoni għaż-żona tal-ħin tiegħu, u għalhekk iċaqlaq ukoll il-mument tal-bidla għall-ħin tas-sajf jew lura. Arloġġ li jkun għaxar sekondi ’l quddiem jinbidel għaxar sekondi qabel; arloġġ li jkun għaxar sekondi lura jinbidel għaxar sekondi wara. L-idejn, il-wiri diġitali, id-dati tal-kalendarju, l-allarmi u s-sinjali tal-ħin jużaw il-ħin li jirriżulta.

## Sors tal-ħin u reġistru NTP

It-tab Ħin jagħżel il-ħin tas-sistema Windows jew servers NTP għall-programm kollu. NTP jibdel biss il-ħin ta’ CalClock; l-arloġġ tal-Windows ma jinbidilx. Jintuża l-ħin tas-sistema sal-ewwel tweġiba valida. NTP huwa d-default. Il-grupp awtomatiku jagħżel servers Ċeki u Slovakki, PTB għall-Ewropa jew grupp dinji skont ir-reġjun tas-sistema. Il-kejl jiġi ffiltrat skont id-dewmien tan-network u d-differenza minn tweġibiet oħra. Issinkronizza issa jibda kejl ġdid minnufih.

Wara s-sinkronizzazzjoni, l-arloġġ ta’ CalClock ikompli jaħdem indipendentement minn bidliet sussegwenti fil-ħin tas-sistema Windows. Jekk tintilef il-konnessjoni jew jinbidlu s-servers, ikompli mill-aħħar sinkronizzazzjoni valida sa tweġiba ġdida; l-istat jibqa’ sal-għeluq tal-programm.

Wara sinkronizzazzjoni NTP b’suċċess, il-kontrolli awtomatiċi jsiru kull siegħa f’HH:00:10. Tentattivi li
jfallu jerġgħu jsiru wara 1 minuta sal-ewwel suċċess fis-sessjoni attwali, u wara 10 minuti minn hemm ’il
quddiem. Is-sinkronizzazzjoni manwali tibda minnufih.

Ħin jirreġistra mistoqsijiet NTP mit-tnedija. Ir-rekord fih id-data, il-ħin lokali tal-kompjuter, is-server u l-istatus. OK ifisser tweġiba valida; θ il-kumpens tagħha mill-ħin tal-Windows. ERR jagħti r-raġuni u kwalunkwe kodiċi tal-iżball. L-aħħar rekord ta’ grupp juri wkoll il-kumpens magħqud Θ jekk ikun hemm kejl li jista’ jintuża. Il-kumpensi huma f’millisekondi b’erba’ postijiet deċimali: pożittiv ifisser li s-server huwa ’l quddiem, negattiv li qiegħed lura. Θ huwa bbażat fuq il-kejl aċċettat u jidher ukoll fl-istatus tas-sinkronizzazzjoni. Issejvja r-reġistru jesporta CSV bil-kumpensi u d-dettalji tal-iżbalji. Ir-rekords ma jinżammux bejn tnedijiet; issejvjahom qabel toħroġ jekk meħtieġ.

## Arloġġ tal-iskrin

Arloġġ diġitali jista’ jimla moniter wieħed jew aktar u jdallam l-oħrajn. Id-daqs tal-font huwa perċentwal tal-għoli tal-moniter; jintgħażlu wkoll font, anti-aliasing, kuluri u spazju intern. UTC jista’ jkun f’ringiela separata. Id-default huwa test abjad fuq sfond iswed. Bis-Settings miftuħa, l-arloġġ huwa previżjoni żgħira li tista’ titmexxa bil-proporzjonijiet tal-moniter u pożizzjoni ssejvjata. Il-gradilja ma tmexxix dan it-tip. Esc jaħbi l-arloġġ u jneħħi d-dlam anki bis-Settings miftuħa.

Il-pointer tal-maws jinħeba wara ftit inattività fuq l-arloġġ jew il-moniters mudlama u jerġa’ jidher meta jiċċaqlaq il-maws. Fuq il-previżjoni żgħira jibqa’ viżibbli.

## Bini u ppakkjar

Huma meħtieġa Microsoft Visual Studio bl-għodod MSVC v145 u Windows SDK. Iftaħ `CalClock.slnx`, agħżel `Release | x86` u ibni s-soluzzjoni. Il-fajl eżegwibbli jinħoloq f’`Release\CalClock.exe`. Win32/x86 biss huwa appoġġjat għax l-integrazzjoni mal-kontroll tal-arloġġ tal-Windows teħtieġ kompatibbiltà x86.

Matul il-bini, l-ikona tal-applikazzjoni u l-librerija ppakkjata jiġu ġġenerati minn
`CalClock/Resources/Resources.dll` fid-direttorju intermedju. Iż-żewġ riżorsi jiġu inklużi waqt
il-kompilazzjoni permezz tat-taqsima `TEXTINCLUDE 3` ta’ `CalClock.rc`, sabiex l-editur tar-riżorsi ta’ Visual
Studio jkun jista’ jiftaħ id-djalogi mingħajr il-fajls iġġenerati, anki wara t-tindif tal-fajls tal-bini.

Il-bini wkoll joħroġ is-sitt ħsejjes tal-qanpiena minn `CalClock/Resources/Bell.zip` u jinkorporahom fil-fajl
eżegwibbli.

Meta jibda l-programm, il-librerija inkorporata tiġi estratta direttament lejn
`%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll`. Jekk diġà teżisti librerija identika, terġa’ tintuża.

Wara l-bini, `.\PackageRelease.ps1` joħloq `CalClock-<version>-win32.zip`; il-verżjoni tinqara minn `Release\CalClock.exe`. Fl-għerq tal-arkivju hemm `CalClock.exe` u `license.txt`. Il-parametri fakultattivi tal-iffirmar `-SignerName`, `-SignToolPath` u `-TimestampServer` jingħataw meta jitħaddem. Firma Authenticode valida eżistenti tiġi vverifikata u ma tinbidilx. Il-pakketti ZIP preċedenti ta’ CalClock jitneħħew fil-bidu ta’ kull tħaddim; żball fl-iffirmar jew fil-verifika jwaqqaf l-ippakkjar.

Il-valuri predefiniti tal-parametri tal-iffirmar jinqraw ukoll mill-varjabbli tal-ambjent tal-utent ta’ Windows:
`BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, `BUILD_TIMESTAMP_SERVER`. L-argumenti
espliċiti tal-linja tal-kmand jieħdu preċedenza.

## Tfittxija fl-għajnuna u fil-liċenzja

Fl-għajnuna u fil-liċenzja fit-tieqa Dwar, Ctrl+F jiftaħ it-tfittxija. F3 isib il-qbil li jmiss u Shift+F3 dak
ta’ qabel. It-tfittxija tappoġġja l-ittri kbar u żgħar, kliem sħiħ, bidu u tmiem il-linji, tfittxija lura u
espressjonijiet regolari. L-istorja żżomm l-aħħar 30 tfittxija tas-sessjoni.

## Stampar tal-għajnuna u tal-liċenzja

Fl-għajnuna jew fit-test tal-liċenzja f’Dwar, Ctrl+P jistampa t-test kollu. Windows 11 juża d-djalogu modern
tal-istampar; verżjonijiet eqdem ta’ Windows, tħaddim bi drittijiet ta’ amministratur jew nuqqas li jinfetaħ
id-djalogu modern jużaw id-djalogu klassiku.

## Dehra tal-applikazzjoni

Fit-tab Applikazzjoni, Ikona alternattiva tan-notifika tippermetti Ikona ta' notifika retro. Iż-żewġ għażliet
jibdlu biss l-ikona tan-notifika wara Applika jew Issejvja.

Dehra tat-twieqi: Tas-sistema; Titli Windows Basic; Titli Windows Standard; Titli Windows Classic; Windows
Standard; Windows Classic. It-tliet għażliet tal-istrixxa tat-titlu jaħdmu bit-temi tal-kontrolli jew
mingħajrhom. Il-predefinit tas-sistema japplika Iddiżattiva t-temi għat-tieqa kollha. L-istrixxi tat-titlu
Windows Standard u Windows Classic ibiddlu l-font u l-gradjent tal-isfond; il-buttuni tat-titlu u l-qafas 3D
iżommu l-kuluri tas-sistema. Dawn it-titli jibqgħu 10 pt; id-daqs predefinit ta’ 8 pt japplika biss għall-
kontrolli interni. Iż-żewġ stili sħaħ jeħtieġu temi diżattivati.

## Liċenzja

CalClock huwa disponibbli taħt il-[liċenzja MIT](../license.txt).

Copyright © Petr Červinka — FortSoft 2026

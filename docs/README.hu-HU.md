# CalClock

[Čeština](README.cs-CZ.md) · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · [Français](README.fr-FR.md) · [Español](README.es-ES.md) · [Italiano](README.it-IT.md) · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · [Slovenčina](README.sk-SK.md) · [Dansk](README.da-DK.md) · [Suomi](README.fi-FI.md) · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · [Svenska](README.sv-SE.md) · [Türkçe](README.tr-TR.md) · [Eesti](README.et-EE.md) · [Gaeilge](README.ga-IE.md) · [Lietuvių](README.lt-LT.md) · [Latviešu](README.lv-LV.md) · **Magyar** · [Malti](README.mt-MT.md) · [Nederlands](README.nl-NL.md) · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · [Slovenščina](README.sl-SI.md) · [Crnogorski](README.cnr-Latn-ME.md) · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

A CalClock natív Win32/x86-alkalmazás Windows Vista és újabb rendszerekhez, amely egymástól függetlenül beállítható lebegő órákat és naptárakat jelenít meg az asztalon. Az értesítési területen fut, legfeljebb 32 minialkalmazást és 36 nyelvi változatot támogat; a program és minden minialkalmazás nyelve külön választható.

Az analóg órák a Windows `ClockWndMain` rendszervezérlőjét használják, az elérhető méretek és a
másodpercmutató támogatásának automatikus felismerésével. Ha a kiválasztott méret nem támogatja a
másodpercmutatót, a Másodpercek parancs letiltódik, de a mentett beállítás megmarad egy másik támogatott
mérethez.

## Első lépések

Csomagolja ki a `CalClock.exe` és `license.txt` fájlt a ZIP-csomagból egy mappába, majd indítsa el a
`CalClock.exe` fájlt. Telepítésre és rendszergazdai jogosultságra nincs szükség. A kilépéshez válassza az
értesítési ikon menüjében a Kilépés parancsot.

## Kezelés

Az órát vagy panelt a bal egérgombbal húzhatja. Az önálló naptárt a szabad területénél fogva mozgathatja. A minialkalmazásra vagy az értesítési terület ikonjára kattintva a jobb gombbal menüt nyithat. Az ikonra kattintva a bal gombbal elrejtheti a látható minialkalmazásokat; ha mind rejtett, csak a legutóbb elrejtettek térnek vissza.

## Minialkalmazások és beállítások

A Beállítások között analóg és digitális órákat, naptárakat, naptárat és órát tartalmazó paneleket, valamint képernyőórákat adhat hozzá, távolíthat el és másolhat. Minden minialkalmazás külön láthatósággal, Mindig felül állapottal, nyelvvel, időzónával és [-]HH:mm:ss.ff eltolással rendelkezik. A számlapméretek külön választhatók. A digitális órák másodperceket, vezető nullát, betűtípust, színeket, átlátszatlanságot és átlátszó hátteret támogatnak. A naptár megjeleníti a hétszámokat, kezdődhet vasárnappal, és a minialkalmazás nyelvét használja.

## Ébresztés és billentyűparancsok

Az órákhoz és panelekhez ébresztés állítható be. A program a hangfájlt maga játssza le egyszer vagy folyamatosan az ismétlés szerint; a többi fájlt és parancsot átadja a Windowsnak. Az ébresztő számlapra vagy kijelzőre kattintva, az Ébresztés leállítása paranccsal vagy az Esc billentyűvel a jelzés és a program hangja leállítható. A számlapra vagy digitális kijelzőre duplán kattintva a másodperceket kapcsolhatja. Az F1 a Súgót, a B a Beállításokat nyitja meg; az Esc elrejti a minialkalmazást, ha nem ébresztést állít le. A helyzetet húzás után, a párbeszédablak helyét bezáráskor, a beállításokat a kiválasztott tárolóban menti a program. Az újabb indítás a futó példányt aktiválja. A munkaterület széléhez rögzített minialkalmazások újraindításkor, illetve méret-, DPI- vagy munkaterület-változáskor is rögzítve maradnak.

## Időbevitel és ébresztési műveletek

Az ébresztési idő HH:mm formátumú lehet kettősponttal, ponttal, szóközzel, más elválasztóval vagy anélkül. Egy
vagy két számjegy órát, három vagy négy órát és percet jelent: 7, 12, 730, 0730 vagy 7:30. A mező elhagyásakor
HH:mm alakra vált. Az eltolást jobbról, a másodpercektől olvassa: 2 jelentése 00:00:02.00, 230 és 0230
jelentése 00:02:30.00, 12345 jelentése 01:23:45.00. Elválasztóval két csoport percet és másodpercet, három
órát, percet és másodpercet, a negyedik századmásodpercet jelent; előjel megadható. Az Ébresztés engedélyezve
alatti napok adják a működés napjait; alapból mind kijelölt. Sorrendjük a program nyelvét követi, de a
nyelvváltás nem módosítja a mentett napokat.

Az ébresztés megjeleníti a rejtett minialkalmazást, és előtérbe hozza a Mindig felül tartós módosítása nélkül. Az Időjelzés lejátszása az első rövid hangot öt másodperccel az ébresztés előtt indítja. Ez független az Időjelzés fültől; az egyidejű sorozatok egyesülnek. A Tesztelés villogtatja a számlapot vagy keretet, és ellenőrzi a fájlt, parancsot, hangot és a távoli parancsfájl HTTP/HTTPS-címét. A Tesztelés akkor érhető el, ha az Ébresztés engedélyezve és a Fájl vagy parancs futtatása be van jelölve, és a fájl vagy parancs mező nem üres. A teszt nem játssza le az ébresztés időjelzését. A Teszt leállítása a belső hangot és a vizuális előnézetet állítja le. Az ébresztés leállítása annak belső hangját állítja le. Némításkor a lejátszás hangtalanul folytatódik, feloldáskor ismét hallható. A parancsok és távoli parancsfájlok nem állnak le.

Az ébresztés hangjelzéseinek ütemezése a következő ébresztés tényleges időpontjához igazodik, az időzóna átszámítása és a minialkalmazás eltolása után. A jelzések öt tényleges másodperccel előtte kezdődnek akkor is, ha a kijelzett óra közvetlenül az ébresztési időre ugrik. A tavasszal kihagyott ébresztési idő sem ébresztést, sem hangjelzést nem indít. Az ősszel megismételt órában ugyanarra a dátumra és beállított időre az ébresztés és a hangjelzései csak egyszer indulnak el.

Ha a CalClock futva marad, alvó vagy hibernált állapot, illetve feldolgozási késés után minden minialkalmazás egyszer elindítja a legutóbbi elmaradt ébresztését a beállított műveletekkel együtt. A CalClock újraindítása nem pótolja a régi ébresztéseket; az elmaradt időjelzések és az ébresztés előtti sípolások utólag nem szólalnak meg. „A számítógép felébresztése az ébresztéshez” alapértelmezés szerint ki van kapcsolva; futó CalClock, valamint a Windows és a hardver támogatása szükséges hozzá. Lassú ébredés esetén az előzetes sípolások elkéshetnek.

Ha az Ébresztés engedélyezve nincs bejelölve, az Ébresztés fül többi vezérlője szürke és letiltott, de a beállított értékek megmaradnak. Az ébresztés kikapcsolása leállítja a futó tesztet.

Az Ébresztés fül Hangerő csúszkája az adott minialkalmazás belső lejátszását szabályozza. Az alapértelmezett −18 dB megőrzi a fájl eredeti szintjét (100%). Jobbra erősíti a hangot; a legnagyobb 0 dB körülbelül 794%. A −∞ dB csendet jelent. A változtatás teszt közben is hallható. A MIDI és a nem dekódolható, tartalék lejátszóval kezelt fájlok legfeljebb 100%-osak.

**Beépített csengő lejátszása**: Az Ébresztés lapon ez a beállítás hat beépített csengőt engedélyez. Az
alapértelmezett az Elektronikus csengő 1 (Bell3.mp3). A csengés azonnal elindul, és öt másodpercenként
ismétlődik az ébresztés leállításáig. A Tesztelés egyetlen csengetést játszik le. A lista alatti külön
hangerőcsúszka a fájllejátszással azonos dB-skálát használ, és tesztelés közben is működik. Az engedélyezés, a
választás és a hangerő minialkalmazásonként mentődik. A némítás a csengőre is érvényes.

## Kijelölés, billentyűk és dátummásolás

A Beállítások az utolsó fület, a Hozzáadás az utoljára hozzáadott típust jegyzi meg. Az Eltávolítás vagy Del a módosítások alkalmazásakor minden kijelölt elemet eltávolít. Dupla kattintás megjeleníti a rejtett minialkalmazást, bejelöli a Látható értéket, és röviden kiemeli azt. A minialkalmazás menüjének Beállítások parancsa kiválasztja azt a listában. A naptár napjára kattintva a dátum kijelölődik és a vágólapra másolódik. Minden naptárnak külön formátuma van a beállításokban és menüjében. Mind a 33 formátum minden nyelven elérhető; a szöveges nevek és az alapértelmezett Rövid dátum a minialkalmazás nyelvét követik.

A `Ctrl+A` a Beállítások listájának összes minialkalmazását kijelöli. Az Insert átváltja az aktuális elem
kijelölését, és egy sorral lejjebb lépteti a listakurzort. A Ctrl+C másol, a Ctrl+V a lista sorrendjében
illeszti hozzá a másolatokat a program nyelvén adott névutótaggal. Legfeljebb 32 minialkalmazás lehet. A
másolatok sorrendben kerülnek be a határig, a többiről értesítés jelenik meg. Az Alt+0, Alt+1, Alt+2 és Alt+3
analóg órán vagy naptár órával típuson a fő számlap méretét választja ki a legkisebbtől a legnagyobbig.

A beállításokban és az időkalkulátorban a Ctrl+Tab a következő, a Ctrl+Shift+Tab az előző lapra vált.

Az értesítési terület ikonjáról megnyitott beállításokban a legutóbb kiválasztott minialkalmazás beállításai jelennek meg.

## Elrendezés

A Rácsba rendezés megőrzi a hozzávetőleges kézi elrendezést, a középpontokat a legközelebbi rácspontokhoz illeszti és megszünteti az átfedéseket. A parancsot indító minialkalmazás helyben marad. A saját menü a saját monitorra, az értesítési ikon minden monitorra külön hat. Ismételve az elrendezés stabil marad. A beállításokbeli dupla kattintás gyors világoskék villogással jelöl; az ébresztés lassabban, pirosan villog. A Mindig felül kikapcsolása a többi ablak mögé küldi a minialkalmazást. A panel felső hivatkozása a mai napra tér vissza, az alsó a Windows klasszikus dátum- és időbeállításait nyitja meg. Az engedélyezett szélhez illesztés öt képponton belül a munkaterület széléhez húzza a mozgatott minialkalmazást. Átméretezéskor ugyanahhoz a szélhez vagy sarokhoz csatlakozik.

A naptárt és órát tartalmazó panelek az alsó hivatkozás fölött jeleníthetik meg a Windows dátum- és időértesítéseit. Az **Általános** lap **Dátum- és időértesítések** beállítása alapértelmezés szerint be van kapcsolva, és panelenként külön mentődik. Ha több értesítés is aktuális, azok a Windowshoz hasonlóan egymás alatt jelennek meg. Kikapcsolt beállítás esetén, illetve ha nincs aktuális értesítés, a panel eredeti mérete és elrendezése változatlan marad, üres hely lefoglalása nélkül.

Önálló naptárban a Mai dátum sora a Megjelenés fülön vagy menüben az alsó sort kapcsolja. Az Ugrás a mai napra
kiválasztja a mai dátumot és visszaállítja a havi nézetet. Amikor a dátum a widget ideje szerint változik, a
Mai nappal egyező kijelölés az új napra lép. A többi kijelölt dátum rögzített marad; csak akkor kezdik követni
a mai napot, ha nyitott naptár mellett megegyeznek az aznapi dátummal. A naptárnézet megmarad, a Mai nap
jelölése és sora pedig mindig frissül.

## Megjelenés és tárolás

A megjelenés változásai azonnal láthatók a kiválasztott minialkalmazás előnézetében. Az `Alapértelmezett megjelenés` visszaállítja az adott típus alapértékeit. Ha az alkalmazatlan változtatásokat tartalmazó Beállítások ablakot bezárja, a program rákérdez a mentésükre. A figyelmeztetés alapértelmezés szerint be van kapcsolva, és az Alkalmazás lapon kapcsolható ki. A digitális órához betűtípus, élsimítás, színek, átlátszatlanság, belső margó, szegélyvastagság és átlátszó háttér választható. Az órák, naptárak és panelek négy közös szegélystílust használnak; az egysoros szegély színezhető. A panel felső sorának, idejének és alsó sorának külön betűtípusa van, vezető nullával és számlapméretekkel. A témák és élsimítás a programhoz és minden minialkalmazáshoz külön adhatók meg. Egyéni naptárbetűtípusok a Windows klasszikus megjelenésével, illetve a minialkalmazás témáinak kikapcsolásával használhatók.

A beállítások XML-be exportálhatók. Az importálás azonnal betölti és a kijelölt tárolóba menti őket, a tárolótípus megváltoztatása nélkül. Az automatikus XML helye %AppData%\FortSoft\CalClock\settings.xml. Az XML írása törli a HKCU\SOFTWARE\FortSoft\CalClock kulcsot; a beállításjegyzékbe mentés törli az automatikus XML-t.

A Betűtípus élsimítása lehet ClearType, GDI vagy Nincs. A Vezető nulla választásai: „Igen” (alapértelmezett), „Nem, hely megtartása” és „Nem, hely nélkül”. A „Nem, hely megtartása” elrejti a nullát, de fenntartja a szélességét; a többi számjegy arányos betűtípusnál sem mozdul el. A képernyőórák középre igazítása ezt a helyet is figyelembe veszi. Az UTC-sor külön igazodik középre.

A Windows Standard és Windows Classic stílushoz be kell jelölni a Témák letiltása lehetőséget; ezek csak a
Beállítások, Súgó, Névjegy, Időkalkulátor és Keresés ablakra érvényesek. Az alapértelmezett
rendszerbetűtípussal a Windows Standard melegszürke palettát és Tahoma 8 pt, a Windows Classic semleges szürke
palettát és Microsoft Sans Serif 8 pt betűtípust használ. Az egyéni alkalmazásbetűtípus elsőbbséget élvez. A
licenc szövege rögzített szélességű marad. Csak GDI vagy Nincs választható. A mentett ClearType-beállítás
átmenetileg GDI-t használ, és a stílus kikapcsolásakor visszaáll. Klasszikus Windows-megjelenésnél az összes
megjelenítési beállítás jelöletlen és szürke, és nem érvényesül; a mentett választások megmaradnak.

## Időkalkulátor

Az Időkalkulátort bármely minialkalmazás menüjéből vagy az értesítési területen lévő ikon menüjéből nyithatja
meg. Az Időtartam két dátum és időpont különbségét számítja ki. A Kerek értékek a választott kezdettől
számított kerek értékeket, ismétlődő számjegyeket, valamint havi és éves évfordulókat emeli ki a naptárban. A
Mentett dátumok és időpontok lapon leírással ellátott időpontok adhatók hozzá, szerkeszthetők, rendezhetők és
törölhetők. A A dátumok és időpontok külön, a `%APPDATA%\FortSoft\CalClock\times.xml` fájlba kerülnek. A
beállítások exportálása ezeket a bejegyzéseket is tartalmazza. Az importálás megőrzi a meglévő bejegyzéseket,
és csak az azonos UTC-időpontú és megegyező teljes leírású bejegyzéseket hagyja ki, a megjelenítési időzónától
függetlenül.

A Mai nappal egyező kijelölés a kezdő időzónában követi az aktuális dátumot a számológép újbóli megnyitása vagy az alkalmazás újraindítása után is. A többi kijelölt dátum rögzített marad; csak akkor kezdik követni a mai napot, ha nyitott naptár mellett megegyeznek az aznapi dátummal. A naptárnézet megmarad, a Mai nap jelölése és sora pedig mindig frissül.

Minden bemenet saját időzónát kap a Beállításokkal azonos listából. Az alapérték a Windows aktuális időzónája.
Egyértelmű UTC-időpont és megjelenítési időzóna kerül mentésre. A zóna módosítása megőrzi az időpontot.
Ismétlődő óránál válassza ki az UTC-eltolást; nem létező helyi idő nem menthető. Az órák az eltelt időt mérik,
a naptári számítások a kezdő zónát használják. A Most a Windows rendszeridejét használja widgeteltolás nélkül,
a választott zónában megjelenítve.

Az importálás külön XML-fájlt is elfogad mentett dátumokkal és időpontokkal; a bejegyzéseket az alkalmazás
beállításainak módosítása nélkül egyesíti.

A Kiemelés lapon kiválaszthatók a naptári dátumok kiemelésének szabályai. Alapértelmezés szerint a kezdőnap
(nulla értékek), a nullákra végződő kerek értékek, az első kilenc teljes hét, valamint a havi és éves
évfordulók vannak kiemelve. Az ismétlődő 1–9 számjegyek (például 11, 111 vagy 66, 666) külön-külön
bekapcsolhatók; alapértelmezés szerint ki vannak kapcsolva.

Kattintson egy oszlop fejlécére a mentett adatok tényleges időpont vagy leírásszöveg szerinti rendezéséhez.
Újabb kattintással megfordítható a sorrend; a nyíl mutatja az irányt.

Az ablak helye, az aktív fül, a számítás bemeneti adatai és a kiemelési beállítások az alkalmazás
beállításaival együtt a beállításjegyzékbe vagy XML-fájlba kerülnek a választott tárolási mód szerint.

A mentett dátumok és időpontok lapján az exportálás csak ezeket a bejegyzéseket menti külön XML-fájlba. Az
importálás ezen a lapon a beállítások exportjából is csak a dátumokat és időpontokat olvassa be, és egyesíti a
meglévő bejegyzésekkel.

## Beállítások és menük

A nyelv, betűtípus, élsimítás, tároló, Windowszal indítás és szélhez illesztés közös beállítás az Alkalmazás fülön. A témák letiltása az Alkalmazás lapon a Beállítások, Súgó, Névjegy, Időkalkulátor és Keresés ablakokra hat. Minden minialkalmazás a saját témabeállítását használja. Első indításkor a Windows felületének nyelve, nem támogatott nyelvnél az amerikai angol lesz aktív. A minialkalmazás nyelve, élsimítása és témái csak arra érvényesek.

A minialkalmazás menüje az alkalmazható láthatóság-, Mindig felül-, másodperc-, méret- és dátummásolási
választásokat, majd a Rácsba rendezés, Időkalkulátor, Beállítások, Súgó, Névjegy és Kilépés parancsokat
tartalmazza. Az ikon menüje számozott minialkalmazásokat, Összes megjelenítése, Összes elrejtése és Összes
némítása parancsot, majd külön rácsparancsot ad. A megjelenítés vagy visszaállítás előtérbe hoz a Mindig felül
módosítása nélkül. Az újabb indítás szükség esetén visszahozza a legutóbb elrejtetteket. A számlapméret és
másodpercmutató a Windowstól függ. Az Ébresztés és Időjelzés a menüből is kapcsolható; az idő, intervallum és
részleges hétnél a kijelölt napok is látszanak. A Némítás a Némítva állapotnak felel meg az Általános fülön.
Az Összes némítása és az M mindent némít, ismételve csak az általa némított hangokat állítja vissza. Nap
nélküli ébresztés engedélyezése megnyitja az Ébresztés fület.

## Hallható időjelzés

A jelzés a Greenwich Time Signal (GTS) mintáját követi: öt rövid hang az utolsó öt másodpercben, majd hosszú hang a pontos időhatáron. Az Időjelzés fülön az Időjelzés engedélyezve és 1, 5, 10, 15, 20, 30 vagy 60 perces intervallum választható a minialkalmazás ideje szerint. Kezdetben kikapcsolt, órás intervallummal. A menübeli kapcsolás megőrzi az intervallumot. Figyelembe veszi az UTC-t, időzónát, eltolást és NTP-t; 20 percnél :00, :20 és :40 időpontban szól. Némítás után az aktuális hang befejeződhet; a következők kimaradnak, és feloldáskor csak a következő ütemezett hang szól. Az önálló Naptárnak nincs ébresztése, időjelzése vagy némítása.

Az Alkalmazás fül Időjelzés hangja beállítása Beépített generátor (alapértelmezett) vagy Rendszerhang lehet minden órához és ébresztéshez. Az Időjelzés hangereje dB-ben mutatja a generátor szintjét: a jobb szélső 0 dB a legnagyobb torzítatlan szinuszamplitúdó, −∞ dB a csend, −18 dB az alapérték. A Tesztelés folyamatos próbát indít, a Teszt leállítása befejezi. Mindkét hang tesztelhető; a teszt nem mentődik. A csúszka nyomva tartása is szól az egér felengedéséig, ha nincs gombbal indított teszt. A lejátszás a következő egész másodpercnél indul: rövid hang másodpercenként és hosszú :00, :05, :10 stb. időpontban. A rendszerhangnál a hangerőcsúszka tiltott. A teszt leállításakor a már elkezdett hang befejeződhet. Más egyidejű időjelzések folytatódhatnak. A századmásodperces eltolás is számít; az átfedő hangok az utolsó átfedés végéig megszakítás nélkül szólnak ugyanazon a hangkimeneten.

**Hangkimenet**

Az Időjelzés lapon lévő Hangkimenet minden hangot támogató minialkalmazás rendszeres időjelzéseihez külön
eszközt választ. A minialkalmazás időzónája, időeltolása és időköze nem változik. A generátor kiválasztása és
a jelzés hangereje továbbra is az egész alkalmazásra érvényes az Alkalmazás lapon. A Rendszerhang
kiválasztásakor a kimeneti lista szürke, és a Windows alapértelmezett eszköze lehetőséget mutatja. A mentett
eszközválasztás megmarad, és a Beépített generátor kiválasztásakor újra megjelenik. Kikapcsolt időjelzésnél a
Hangkimenet felirat is szürke. A Windows Vista automatikusan a generátort használja.

A **Windows alapértelmezett eszköze** a Windows aktuális alapértelmezett hangkimenetét követi. A külön kiválasztott
eszköz leválasztás után is kiválasztva marad, és **Az eszköz nem érhető el** néven jelenik meg; jelzései némák
maradnak, amíg az eszköz elérhetővé nem válik, vagy másik kimenetet nem választ. Az eszközlista a lenyitásakor
frissül. A választás minden minialkalmazáshoz külön mentődik a beállításjegyzékbe vagy az XML-beállításokba.

A jelzések kimenetenként automatikusan egyesülnek. A külön kiválasztott eszköz és az ugyanarra mutató Windows
alapértelmezett eszköze egyetlen kimenetet használ. A különböző eszközök egymástól függetlenül működnek; a
szinuszhullám, a fázis folytonossága és a hangok nullán való kezdete és vége megmarad. Az Alkalmazás lap Teszt
hangkimenete beállítása elmenti a generátorteszt és a hangerőpróba eszközét. A Rendszerhang a szürke listában
a Windows alapértelmezett eszköze lehetőséget mutatja; a mentett teszteszköz megmarad. Az ébresztés hangja és
az előzetes sípolások a Windows alapértelmezett kimenetét használják. Csak az előzetes sípolások egyesülnek az
ugyanazon a kimeneten szóló rendszeres időjelzésekkel; az ébresztés hangfájljai külön szólnak.

## További órák

A Naptár órával az Általános fülön legfeljebb két további órát mutathat saját névvel és időzónával. Ekkor mindegyik a hét helyi napját is jelzi. A méret külön választható a Megjelenés fülön vagy a számlap helyi menüjében. A további óráknak nincs másodpercmutatójuk. Hozzáadás, eltávolítás és átméretezés megtartja a munkaterület széleihez csatlakozást.

Csak a fő számlapra közvetlenül történő dupla kattintás kapcsolja a másodpercmutatóját. A további órák menüje csak méretet tartalmaz. Közös a minialkalmazás nyelve, időformátuma, betűtípusai és eltolása; digitális idejük másodpercek nélküli.

## Időformátum és időzónák

Az Általános fül Időformátum beállítása Nyelv szerinti (alapértelmezett), 12 órás vagy 24 órás. A kézi választás nyelvváltáskor is megmarad. Az elválasztók és időjelölések a minialkalmazás nyelvét követik. Az AM/PM alapból bekapcsolt, csak a 12 órás jelölést szabályozza; saját nyelvi jelölés hiányában AM/PM használatos. A képernyőórák külön sorban, az idő alatt jelzik. Az UTC mindig 24 órás formátumot használ. A név szerinti zónák követik a helyi és nyári időszámítást; az eltolás az aktuális dátumra érvényes. A külön UTC-elemek állandó eltolások −12:00 és +14:00 között 15 perces lépéssel, nyári időszámítás nélkül.

Az új minialkalmazások alapértelmezése **A Windows aktuális időzónája**, amely követi a Windows aktuális időzónáját és az automatikus nyári időszámítás beállítását. A meglévő minialkalmazások megtartják a kiválasztott időzónáikat. Ez a választás az időzónát határozza meg; a közös Windows- vagy NTP-időforrás ettől független marad.

A minialkalmazás eltolása az UTC-időre vonatkozik, még az időzónára való átszámítás előtt, így az óraátállítás pillanatát is eltolja. A tíz másodperccel előrébb járó óra tíz másodperccel korábban, a tíz másodperccel később járó óra tíz másodperccel később áll át. A mutatók, a digitális kijelzés, a naptári dátumok, az ébresztések és az időjelzések az így kapott időt használják.

## Időforrás és NTP-napló

Az Idő fül a Windows rendszeridejét vagy NTP-kiszolgálókat választ az egész programhoz. Az NTP csak a CalClock idejét módosítja, a Windows óráját soha. Az első érvényes válaszig a rendszeridő használatos. Az NTP az alapértelmezett. Az automatikus csoport a rendszer régiója szerint cseh és szlovák kiszolgálókat, Európához PTB-t vagy világméretű csoportot választ. A méréseket a hálózati késés és a többi választól való eltérés szerint szűri. A Szinkronizálás most azonnal új mérést indít.

Szinkronizálás után a CalClock órája a Windows rendszeridejének későbbi változásaitól függetlenül jár. Kapcsolatvesztés vagy kiszolgálóváltás esetén az utolsó érvényes szinkronizálástól folytatja az új válaszig; az állapot a program bezárásáig marad meg.

Sikeres NTP-szinkronizálás után az automatikus ellenőrzés óránként HH:00:10-kor történik. A sikertelen
próbálkozások az aktuális futás első sikeres szinkronizálásáig 1 perc, utána 10 perc múlva ismétlődnek. A kézi
szinkronizálás azonnal elindul.

Az Idő fül indítás óta naplózza az NTP-lekérdezéseket. A bejegyzés dátumot, helyi gépidőt, kiszolgálót és állapotot tartalmaz. Az OK érvényes válasz, θ az eltérés a Windows idejétől. Az ERR az okot és az esetleges hibakódot adja. A csoport utolsó bejegyzése az összevont Θ eltolást is mutatja, ha vannak használható mérések. Az eltolás milliszekundumban, négy tizedesjeggyel jelenik meg: pozitívnál a kiszolgáló előrébb jár, negatívnál késik. A Θ az elfogadott mérésekre épül, és a szinkronizálási állapotban is látható. A Napló mentése CSV-be exportálja a bejegyzéseket eltolásokkal és hibarészletekkel. A napló nem marad meg két indítás között; kilépés előtt mentse, ha szükséges.

## Képernyőóra

A digitális óra egy vagy több monitort kitölthet, a többit elsötétítheti. A betűméret a monitor magasságának százaléka; betűtípus, élsimítás, színek és belső margó is választható. Az UTC külön sorban lehet. Alapból fehér szöveg jelenik meg fekete háttéren. Nyitott Beállítások mellett az óra kicsi, mozgatható előnézet a monitor képarányával, mentett helyzettel. A rács ezt a típust nem mozgatja. Az Esc nyitott Beállítások mellett is elrejti az órát és megszünteti az elsötétítést.

Az egérmutató rövid tétlenség után eltűnik a képernyőóra és az elsötétített monitorok fölött, és egérmozgáskor visszatér. A kis előnézet fölött látható marad.

## Fordítás és csomagolás

Microsoft Visual Studio, MSVC v145 eszközkészlet és Windows SDK szükséges. Nyissa meg a `CalClock.slnx` fájlt, válassza a `Release | x86` konfigurációt, és fordítsa le a megoldást. A program a `Release\CalClock.exe` helyen készül el. Csak Win32/x86 támogatott, mert a Windows óravezérlőjének használata x86-kompatibilitást igényel.

A fordítás során az alkalmazás ikonja és a csomagolt könyvtár a `CalClock/Resources/Resources.dll` fájlból jön
létre a köztes könyvtárban. Mindkét erőforrás fordításkor kerül be a `CalClock.rc` fájl `TEXTINCLUDE 3`
szakaszán keresztül, így a Visual Studio erőforrás-szerkesztője a létrehozott fájlok nélkül is meg tudja
nyitni a párbeszédablakokat, a fordítási kimenet törlése után is.

A fordítás a `CalClock/Resources/Bell.zip` fájlból a hat csengőhangot is kibontja, és beágyazza a futtatható
fájlba.

Induláskor a beágyazott könyvtár közvetlenül a `%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll` fájlba kerül
kicsomagolásra. Ha már létezik azonos könyvtár, a program azt használja újra.

Fordítás után a `.\PackageRelease.ps1` létrehozza a `CalClock-<version>-win32.zip` archívumot; a verziót a `Release\CalClock.exe` fájlból olvassa. A gyökérben `CalClock.exe` és `license.txt` található. Az opcionális `-SignerName`, `-SignToolPath` és `-TimestampServer` aláírási paraméterek futtatáskor adhatók meg. A meglévő érvényes Authenticode-aláírást ellenőrzi és nem cseréli le. A régi CalClock ZIP-csomagokat minden futtatás elején eltávolítja; aláírási vagy ellenőrzési hiba leállítja a csomagolást.

Az aláírási paraméterek alapértékei a Windows felhasználói környezeti változóiból is beolvashatók:
`BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, `BUILD_TIMESTAMP_SERVER`. A kifejezetten
megadott parancssori argumentumok elsőbbséget élveznek.

## Keresés a súgóban és a licencben

A súgóban és a Névjegy licencszövegében a Ctrl+F megnyitja a keresést. Az F3 a következő, a Shift+F3 az előző
találatra lép. A keresés támogatja a kis- és nagybetűk megkülönböztetését, a teljes szavakat, a sor elejét és
végét, a visszafelé keresést és a reguláris kifejezéseket. Az előzmények a munkamenet utolsó 30 keresését
őrzik.

## A súgó és a licenc nyomtatása

A súgóban vagy a Névjegy licencszövegében a Ctrl+P a teljes szöveget nyomtatja. A Windows 11 a modern
nyomtatási párbeszédablakot használja; a régebbi Windows-verziók, a rendszergazdai futtatás vagy a modern
ablak megnyitási hibája a klasszikus ablakot használják.

## Az alkalmazás megjelenése

Az Alkalmazás lapon a Másik értesítési ikon engedélyezi a Retró értesítési ikon lehetőséget. Mindkettő csak az
értesítési ikont módosítja az Alkalmaz vagy Mentés megnyomása után.

Ablakok megjelenése: Rendszer szerinti; Windows Basic-címsorok; Windows Standard-címsorok; Windows Classic-
címsorok; Windows Standard; Windows Classic. Mindhárom címsorbeállítás működik a vezérlők témáival és azok
nélkül is. A rendszer alapértéke az egész ablakra alkalmazza a Témák letiltása beállítást. A Windows Standard
és Windows Classic címsor a betűtípust és a háttér színátmenetét módosítja; a címsorgombok és a 3D keret
megtartják a rendszer színeit. E címsorok mérete 10 pt marad; az alapértelmezett 8 pt csak a belső vezérlőkre
vonatkozik. Mindkét teljes ablakstílushoz letiltott témák szükségesek.

## Licenc

A CalClock az [MIT-licenc](../license.txt) feltételeivel érhető el.

Copyright © Petr Červinka — FortSoft 2026

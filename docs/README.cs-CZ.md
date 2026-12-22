# CalClock

**Čeština** · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · [Français](README.fr-FR.md) · [Español](README.es-ES.md) · [Italiano](README.it-IT.md) · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · [Slovenčina](README.sk-SK.md) · [Dansk](README.da-DK.md) · [Suomi](README.fi-FI.md) · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · [Svenska](README.sv-SE.md) · [Türkçe](README.tr-TR.md) · [Eesti](README.et-EE.md) · [Gaeilge](README.ga-IE.md) · [Lietuvių](README.lt-LT.md) · [Latviešu](README.lv-LV.md) · [Magyar](README.hu-HU.md) · [Malti](README.mt-MT.md) · [Nederlands](README.nl-NL.md) · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · [Slovenščina](README.sl-SI.md) · [Crnogorski](README.cnr-Latn-ME.md) · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

CalClock je nativní aplikace Win32 pro Windows Vista a novější. Běží v oznamovací oblasti a na ploše zobrazí
až 32 samostatně nastavitelných hodin a kalendářů. Nabízí také budíky, časová znamení, synchronizaci přes NTP
a časový kalkulátor.

## Začínáme

Rozbalte `CalClock.exe` a `license.txt` z archivu ZIP do stejné složky a spusťte `CalClock.exe`. Instalace ani
oprávnění správce nejsou potřeba.

Při prvním spuštění se zobrazí jedny ručičkové hodiny. CalClock vybere jednu z 36 jazykových variant podle
jazyka rozhraní Windows. Pokud ho nepodporuje, použije americkou angličtinu.

## Typy widgetů

| Widget | Co zobrazuje |
| --- | --- |
| Ručičkové hodiny | Ciferník Windows s volitelnou sekundovou ručičkou |
| Digitální hodiny | Čas s volitelným textem UTC, rámečkem a průhledným pozadím |
| Kalendář | Měsíční přehled s možností kopírování data |
| Kalendář s hodinami | Kalendář, hlavní hodiny a až dvoje další hodiny v různých pásmech |
| Hodiny na monitoru | Čas přes celou obrazovku na jednom nebo více monitorech |

## Ovládání

Pravým tlačítkem na widgetu nebo na ikoně v oznamovací oblasti otevřete nabídku. Levým tlačítkem na ikoně
skryjete všechny viditelné widgety. Když není žádný vidět, dalším kliknutím obnovíte naposledy skrytou
skupinu. V nabídce ikony můžete zobrazit nebo skrýt jednotlivé widgety podle čísla. Najdete v ní i příkazy
**Zobrazit vše**, **Skrýt vše** a **Konec**.

Hodiny nebo panel přesuňte tažením levým tlačítkem myši. Samostatný kalendář táhněte za volnou plochu.
Dvojklikem na ciferník nebo digitální displej přepnete zobrazení sekund. V kalendáři s hodinami použijte
hlavní ciferník. U některých velikostí ciferníku Windows sekundovou ručičku nepodporují.

- Na aktivním widgetu otevřete klávesou `F1` Nápovědu, klávesou `B` Nastavení a klávesou `M` přepnete
  **Ztlumit vše**.
- Klávesou `Esc` zastavíte budík aktivního widgetu. Jinak `Esc` skryje všechny viditelné hodiny na monitoru a
  zruší zatemnění, a to i v Nastavení. Pokud žádné hodiny na monitoru nejsou vidět, skryje aktivní widget.
- Klávesami `Alt+0`, `Alt+1`, `Alt+2` a `Alt+3` volíte velikost hlavního ciferníku od nejmenší po největší.
- V Nastavení a Časovém kalkulátoru přejdete klávesami `Ctrl+Tab` na další kartu a `Ctrl+Shift+Tab` na
  předchozí.

## Widgety a nastavení

Chcete-li přidat widget, otevřete **Nastavení**, vyberte typ a klikněte na **Přidat**. Otevřete-li Nastavení z
nabídky widgetu, vybere se tento widget v seznamu. Z oznamovací oblasti se vrátíte k naposledy vybranému
widgetu. CalClock si pamatuje poslední otevřenou kartu i typ naposledy přidaného widgetu. Po dvojkliku na
položku v seznamu se widget zobrazí na ploše a krátce zabliká světle modře. Při budíku bliká červeně.

- `Insert` přepne označení aktuální položky a posune kurzor o řádek níž. `Ctrl+A` označí všechny widgety.
- Tlačítkem **Duplikovat** nebo klávesami `Ctrl+C` a `Ctrl+V` přidáte na konec seznamu kopie ve stejném pořadí
  a se stejným nastavením. K názvu kopie se přidá přípona v jazyce aplikace. Pokud byste překročili limit 32
  widgetů, CalClock přidá jen tolik kopií, kolik se vejde, a na ostatní upozorní.
- Tlačítkem **Odebrat** nebo klávesou `Del` odeberete vybrané widgety ze seznamu. Z plochy zmizí po použití
  změn.

Tlačítko **Použít** uloží změny a ponechá Nastavení otevřené. **Uložit** navíc okno zavře. Při zavírání
Nastavení se CalClock ve výchozím stavu ptá, zda má neuložené změny uložit. Dotaz můžete vypnout na kartě
**Aplikace**.

## Rozmístění widgetů

Při tažení se widget ve výchozím stavu přichytí k okraji pracovní plochy, jakmile se k němu přiblíží na pět
pixelů. Při změně velikosti zůstane u stejného okraje nebo v témže rohu. Volbu
**Přichytávat k okrajům plochy** můžete vypnout na kartě **Aplikace**. CalClock si polohy i přichycení
pamatuje po ukončení programu.

Příkaz **Zarovnat do mřížky** ponechá widget, z jehož nabídky jste příkaz vyvolali, na místě. Ostatní
viditelné widgety na stejném monitoru zarovná podle jejich středů tak, aby se nepřekrývaly. Z oznamovací
oblasti uspořádá každý monitor samostatně. Hodiny na monitoru vynechá.

Když widget zobrazíte, přesune se do popředí. Tím se nezmění volba **Vždy navrchu**. Po spuštění CalClock
zobrazí alespoň jeden widget. Spustíte-li program znovu, aktivuje se již běžící instance. Jsou-li všechny
widgety skryté, obnoví se naposledy skrytá skupina.

## Vzhled

Chcete-li upravit vlastnosti widgetu, vyberte v seznamu jen tento widget. Změny vzhledu uvidíte přímo na
ploše. **Výchozí vzhled** obnoví původní hodnoty pro daný typ widgetu. U digitálních hodin můžete nastavit
písmo, barvy, neprůhlednost, odsazení, šířku rámečku a průhledné pozadí. Digitální hodiny, kalendáře a panely
nabízejí čtyři styly rámečku. Barvu rámečku můžete změnit ve druhé poloze jezdce stylu. Vlastní písmo
kalendáře se použije při vypnutých motivech widgetu nebo při klasickém vzhledu Windows.

U volby **Úvodní nula** je výchozí **Ano**. Možnost **Ne, ponechat místo** rezervuje šířku skryté nuly ve
zvoleném písmu, takže se ostatní číslice neposunou. Možnost **Ne, bez místa** odstraní nulu i mezeru. Hodiny
na monitoru se vycentrují včetně případné mezery.

### Kalendáře a další hodiny

Kliknutím na den ho vyberete a zkopírujete datum do schránky. V Nastavení i v kontextové nabídce každého
kalendáře máte na výběr 33 formátů s ukázkou data. Krátké datum i názvy měsíců a dnů v týdnu se řídí jazykem
widgetu. Můžete také zobrazit čísla týdnů a zvolit neděli jako první den týdne.

U samostatného kalendáře můžete volbou **Řádek Dnes** na kartě **Vzhled** nebo v nabídce widgetu skrýt či
zobrazit spodní řádek. Příkaz **Přejít na dnešek** vybere dnešní datum v měsíčním zobrazení i při skrytém
řádku. Je-li vybrán dnešek, o půlnoci podle času widgetu se výběr přesune na nový den. Jiné datum zůstane
vybrané, dokud se nestane dnešním.

Ve widgetu **Kalendář s hodinami** se kliknutím na horní datum vrátíte na dnešek. Dolní odkaz otevře nastavení
data a času Windows. Volba **Oznámení data a času** na kartě **Obecné** je ve výchozím stavu zapnutá. Aktuální
oznámení Windows se zobrazují nad dolním odkazem.

Na kartě **Obecné** můžete zapnout až dvoje další hodiny. Pro každé z nich zvolte název a časové pásmo. Panel
pak u každých hodin zobrazí i místní den v týdnu. Další hodiny přebírají jazyk, formát času, písma a offset
widgetu a nezobrazují sekundy. Velikost jednotlivých ciferníků nastavíte na kartě **Vzhled** nebo po kliknutí
pravým tlačítkem na ciferník. Pro datum, čas a dolní text můžete vybrat různá písma.

### Hodiny na monitoru

Vyberte jeden nebo více monitorů, které mají vyplnit digitální hodiny. Ostatní monitory můžete zatemnit.
Hodiny zůstávají vždy navrchu a ve výchozím stavu mají bílý text na černém pozadí. Velikost písma se zadává v
procentech výšky monitoru. Po krátké nečinnosti se ukazatel skryje a při pohybu myši se znovu objeví.

Při otevřeném Nastavení se místo hodin přes celou obrazovku zobrazí přesouvatelný náhled. Zachovává poměr
stran monitoru a pamatuje si svou polohu. Nad náhledem zůstává ukazatel viditelný.

## Formát času a časová pásma

Na kartě **Obecné** je u nového widgetu vybráno **Aktuální časové pásmo Windows**. Widget pak přebírá změny
pásma i nastavení automatického přechodu na letní čas ve Windows. Pojmenovaná pásma se řídí místními pravidly
letního času. Pevné offsety od `UTC−12:00` do `UTC+14:00` po 15 minutách se během roku nemění. Volbou
**Čas UTC** zobrazíte přímo UTC.

U digitálních hodin, kalendářů s hodinami a hodin na monitoru se **Formát času** ve výchozím stavu řídí volbou
**Podle jazyka**. Ruční volba **12 hodin** nebo **24 hodin** zůstane zachovaná i po změně jazyka. Zrušením
zaškrtnutí **AM/PM** skryjete označení dopoledne a odpoledne, ale zachováte dvanáctihodinový formát. UTC se
vždy zobrazuje ve 24hodinovém formátu. Hodiny na monitoru zobrazují AM/PM nebo volitelný text UTC na
samostatném řádku.

**Offset** posune čas widgetu včetně data, budíků a časových znamení. Zadávejte ho ve tvaru `[-]HH:mm:ss.ff`,
kde `ff` jsou setiny sekundy. Tři skupiny číslic označují hodiny, minuty a sekundy. Bez oddělovačů se poslední
dvě číslice čtou jako sekundy a předchozí dvě jako minuty. Například `2` znamená dvě sekundy, `230` dvě minuty
a 30 sekund a `12345` jednu hodinu, 23 minut a 45 sekund. Zápis se dvěma skupinami `2:30` znamená dvě minuty a
30 sekund.

CalClock přičítá offset k UTC před převodem do pásma widgetu. Hodiny předsunuté o deset sekund proto přejdou
na letní čas o deset sekund dříve. Kladným offsetem lze například vyrovnat zpoždění rozhlasového přenosu, aby
posluchači slyšeli časové znamení včas.

## Zdroj času

Na kartě **Čas** zvolíte společný zdroj času pro všechny widgety. Na výběr je systémový čas Windows a čas ze
serverů NTP. Výchozí je NTP. CalClock systémové hodiny nemění. Do první platné odpovědi používá čas Windows,
poté měří čas nezávisle na změnách systémových hodin. Při výpadku spojení nebo změně serverů zachová poslední
platnou korekci do další úspěšné synchronizace nebo do ukončení programu.

Volba **Automaticky podle oblasti** se řídí oblastí nastavenou ve Windows. Pro Česko a Slovensko volí
CESNET/NIC.CZ, pro další podporované evropské oblasti PTB a jinde Ubuntu a NTP Pool. Názvy vlastních serverů
oddělte středníkem. **Synchronizovat nyní** uloží zvolený zdroj času a nastavení serverů NTP a ihned spustí
měření. Rozpracované změny na ostatních kartách se tím nepoužijí.

Po úspěšném měření proběhne další automatická kontrola deset sekund po začátku příští hodiny (`HH:00:10`). Do
první úspěšné synchronizace od spuštění programu se neúspěšné pokusy opakují po minutě, poté po deseti
minutách. Připadne-li automatický dotaz na posledních pět sekund hodiny nebo prvních deset sekund další
hodiny, odloží se na `HH:00:10`.

Na kartě **Čas** najdete u každého dotazu místní datum a čas počítače, server a výsledek. **OK** označuje
platnou odpověď, **ERR** uvádí důvod chyby. Kladná odchylka θ znamená, že server je proti Windows napřed,
záporná, že je pozadu. CalClock zohledňuje síťové zpoždění a vyřazuje odlehlá měření. Poslední řádek úspěšné
skupiny dotazů uvádí výslednou odchylku Θ. Odchylky jsou v milisekundách na čtyři desetinná místa. Před
ukončením programu můžete záznamy uložit do souboru CSV tlačítkem **Uložit log**.

## Budíky

Na kartě **Budík** zaškrtněte **Budík aktivní**, zadejte čas a vyberte dny v týdnu. Výchozí volbou je všech
sedm dnů. Změna jazyka aplikace může změnit jejich pořadí, ale výběr zachová. Pokud nevyberete žádný den,
pokus o zapnutí budíku z nabídky widgetu otevře jeho kartu Budík. V nabídce widgetu uvidíte čas budíku a při
výběru méně než sedmi dnů i zvolené dny. Vypnutím budíku se ostatní volby na kartě znepřístupní a jejich
hodnoty zůstanou uložené.

Čas budíku zadejte ve tvaru `HH:mm`. Jedna nebo dvě číslice určují hodinu, tři nebo čtyři číslice zahrnují i
minuty. Například `7` znamená `07:00`. Zápisy `730`, `0730`, `7:30` a `7.30` se po opuštění pole sjednotí na
`07:30`.

Při spuštění budíku CalClock widget zobrazí a přesune do popředí, aniž změní volbu **Vždy navrchu**. Blikání i
interní zvuk zastavíte kliknutím na hodiny, příkazem **Zastavit budík** nebo klávesou `Esc`.

### Akce a zkoušení budíku

Po zaškrtnutí **Přehrávat interní zvonek** vyberte jeden ze šesti zvonků. Výchozí je
**Elektronický zvonek 1**. Zvonek zazní při spuštění budíku a pak každých pět sekund až do zastavení.
Tlačítkem **Vyzkoušet** u zvonku ho přehrajete jednou s nastavenou hlasitostí. Je-li widget ztlumený, zvonek
neuslyšíte. Soubor ani příkaz k této zkoušce nepotřebujete.

Volbou **Spustit soubor nebo příkaz** můžete přehrát zvukový soubor jednou nebo opakovaně. CalClock rozpoznává
WAV, MP3, WMA, MIDI, AAC, M4A a FLAC. Přehrávání závisí na podpoře ve Windows. Ostatní soubory a příkazy předá
Windows. Můžete také nastavit volání vzdáleného skriptu přes HTTP nebo HTTPS.

Tlačítko **Vyzkoušet** u příkazu je dostupné po zapnutí budíku, zaškrtnutí **Spustit soubor nebo příkaz** a
vyplnění pole. Test rozbliká widget, spustí soubor nebo příkaz a při zapnuté volbě **Zavolat vzdálený skript**
skutečně odešle požadavek na zadanou adresu. Časové znamení před budíkem nepřehraje. **Zastavit test** ukončí
blikání a interní přehrávání. Již spuštěný příkaz ani odeslaný požadavek tím neodvoláte.

Hlasitost zvonku a zvukového souboru nastavíte pro každý widget samostatnými jezdci. Změny uslyšíte i během
testu. Při výchozím nastavení `−18 dB` se hlasitost nezmění. Na maximu (`0 dB`) dosahuje amplituda
dekódovaného zvuku přibližně 794 % původní hodnoty. U MIDI a dalších souborů přehrávaných náhradním
přehrávačem je maximum 100 %. Levá krajní poloha `−∞ dB` znamená ticho.

### Změny času a zmeškané budíky

Volba **Pípat časové znamení** spustí šest tónů nezávisle na kartě **Znamení**. První zazní pět sekund před
skutečným okamžikem budíku, i když hodiny přeskočí přímo na nastavený čas. Pokud při změně času nastavený
místní čas vůbec nenastane, nezazní budík ani znamení. Při opakování téže hodiny se budík i jeho znamení
spustí v daný den jen jednou.

Zůstane-li CalClock spuštěný, po probuzení ze spánku či hibernace nebo po prodlevě spustí u každého widgetu
jednou poslední zmeškaný budík včetně jeho akcí. Po novém spuštění programu se staré budíky nespouštějí.
Zmeškaná časová znamení se zpětně nepřehrávají. Volba **Probudit počítač kvůli budíku** je ve výchozím stavu
vypnutá. Vyžaduje spuštěný CalClock a podporu Windows i hardwaru. Při pomalém probouzení se může budík opozdit
a první tóny znamení mohou chybět.

## Časová znamení

Na kartě **Znamení** zaškrtněte **Časové znamení aktivní** a zvolte interval 1, 5, 10, 15, 20, 30 nebo 60
minut. Ve výchozím stavu je znamení vypnuté a zvolený interval je jedna hodina. Příkaz **Signál** v nabídce
widgetu znamení zapne nebo vypne a zachová zvolený interval.

Znamení se řídí časem widgetu včetně pásma, offsetu a případné korekce NTP. Při intervalu 20 minut například
ohlašuje celou hodinu, dvacátou a čtyřicátou minutu. Průběh odpovídá Greenwich Time Signal (GTS). Pět krátkých
tónů odměří posledních pět sekund a dlouhý tón označí přesný začátek nového intervalu.

### Zvuk a hlasitost

Volba **Zvuk časového znamení** na kartě **Aplikace** platí pro pravidelná znamení i pro znamení budíků. Na
výběr je **Vlastní generátor** (výchozí) a **Systémové pípání**. Ve Windows Vista se vždy používá generátor.
Jeho hlasitost je společná pro celou aplikaci. Výchozí úroveň je `−18 dB`, rozsah sahá od ticha (`−∞ dB`) po
maximum (`0 dB`).

Po stisknutí tlačítka **Vyzkoušet** u volby **Zvuk časového znamení** začne při nejbližší celé sekundě ukázka.
Každou sekundu zazní jeden tón. V sekundách `:00`, `:05`, `:10` a dále po pěti sekundách zazní dlouhý tón, v
ostatních krátký. Ukázku ukončíte tlačítkem **Zastavit test**. Při držení jezdce hlasitosti generátoru zní
ukázka do uvolnění myši, pokud už neběží test spuštěný tlačítkem.

### Zvukový výstup

Při použití vlastního generátoru určuje **Zvukový výstup** na kartě **Znamení** zařízení pro pravidelná
znamení daného widgetu. **Zvukový výstup testu** na kartě **Aplikace** slouží k testování generátoru a
poslechu při úpravě hlasitosti. Zvuky budíku i časové znamení před budíkem používají výchozí výstup Windows.

Volba **Výchozí zařízení Windows** sleduje aktuální výchozí výstup. Odpojíte-li konkrétně vybrané zařízení, v
seznamu se zobrazí jako **Nedostupné zařízení**. Jeho znamení neuslyšíte, dokud ho nepřipojíte nebo nevyberete
jiný výstup. Seznam se obnoví při rozbalení. Při volbě **Systémové pípání** oba seznamy zešednou a zobrazí
výchozí zařízení Windows. Po návratu ke generátoru se obnoví předchozí výběr.

Překrývající se tóny časových znamení widgetů, budíků a ukázek se na stejném výstupu sloučí do jednoho
souvislého tónu. Platí to i tehdy, když je totéž zařízení jednou vybrané jménem a podruhé jako výchozí. Různé
výstupy hrají nezávisle.

### Ztlumení

Příkaz **Ztlumit** v nabídce widgetu odpovídá volbě **Ztlumeno** na kartě **Obecné**. Příkaz **Ztlumit vše** v
oznamovací oblasti si zapamatuje, které widgety ztlumil, a při dalším použití jim zvuk vrátí. Jsou-li ztlumené
všechny a žádná předchozí skupina není uložená, obnoví zvuk všem. Samostatný kalendář nemá budík, časové
znamení ani volbu ztlumení.

Při ztlumení pokračuje interní přehrávání potichu. Právě znějící tón může doznít, další tóny se až do obnovení
zvuku vynechají. Ztlumení nemá vliv na spouštění příkazů ani volání vzdálených skriptů.

## Časový kalkulátor

**Časový kalkulátor** otevřete z nabídky widgetu nebo ikony v oznamovací oblasti. Každý vstup má vlastní
časové pásmo. Výchozí je aktuální pásmo Windows. Při změně pásma se zobrazené datum a čas přepočítají tak, aby
dál označovaly stejný okamžik.

Na kartě **Časový interval** vypočítáte rozdíl mezi dvěma okamžiky. Konec nesmí předcházet začátku. Hodiny
vyjadřují skutečně uplynulý čas. Kalendářní součty dnů, týdnů, měsíců a let vycházejí z dat v pásmu počátku.
Volba **Nyní** přebírá systémový čas Windows ve vybraném pásmu bez korekce NTP z CalClocku a bez offsetu
widgetu.

Při návratu z letního času vyberte offset UTC, který rozliší oba výskyty téhož místního času. Například mezi
`02:30 UTC+02:00` a `02:30 UTC+01:00` téhož dne uplyne jedna hodina. Čas, který při přechodu na letní čas
vůbec nenastane, nelze použít.

Karta **Kulaté hodnoty** zvýrazní v kalendáři data podle zvoleného počátku. Vyberte den a zobrazí se jeho
hodnoty. Je-li vybrán dnešek, kalendář sleduje aktuální datum v pásmu počátku i po opětovném otevření
kalkulátoru nebo novém spuštění CalClocku.

Na kartě **Zvýraznění** vyberte pravidla pro kalendář. Ve výchozím stavu se zvýrazňuje počáteční den, kulaté
hodnoty končící nulami, prvních devět celých týdnů a měsíční i roční výročí. Pro každou číslici od 1 do 9
můžete navíc zapnout zvýraznění čísel, v nichž se opakuje. Například pro šestku se zvýrazní 66 a 666.

Na kartě **Předvolené časové údaje** můžete přidávat, upravovat a mazat údaje s popisem. Kliknutím na záhlaví
sloupce je seřadíte podle skutečného okamžiku nebo popisu. Dalším kliknutím pořadí obrátíte. Předvolby se
ukládají samostatně do `%APPDATA%\FortSoft\CalClock\times.xml`. Vstupy výpočtu, vybraná karta, poloha okna a
pravidla zvýraznění se ukládají s nastavením aplikace.

Tlačítkem **Exportovat…** na této kartě uložíte do XML pouze předvolby. Příkaz **Importovat…** načte i z
úplného exportu nastavení jen předvolby. CalClock zachová stávající položky a vynechá duplicity se stejným
okamžikem v UTC a přesně shodným popisem bez ohledu na pásmo zobrazení.

## Nastavení aplikace

Na kartě **Aplikace** zvolíte jazyk rozhraní, písmo a jeho vyhlazování. Vyhlazování můžete vypnout nebo zvolit
ClearType či GDI. Pokud ClearType není k dispozici, například při klasickém vzhledu celých oken, použije se
místo něj GDI. Můžete zde také zapnout **Spouštět s Windows**. Jazyk, vyhlazování a motivy každého widgetu
nastavíte zvlášť.

Pokud jsou ve Windows aktivní vizuální styly, můžete změnit **Vzhled oken** pro Nastavení, Nápovědu, O
programu, Najít a Časový kalkulátor. Můžete ponechat volbu **Systémový** nebo změnit jen záhlaví na Windows
Basic, Windows Standard či Windows Classic. Chcete-li použít Windows Standard nebo Windows Classic pro celá
okna, nejprve zaškrtněte **Zakázat motivy**.

Zaškrtněte volbu **Alternativní oznamovací ikona** a vyberte jednu z osmi ikon. Zrušením zaškrtnutí se vrátíte
ke standardní ikoně. CalClock si vybranou alternativu zapamatuje pro příští zapnutí. Ikona v oznamovací
oblasti se změní po stisknutí **Použít** nebo **Uložit**.

### Ukládání a přenos nastavení

Ve výchozím stavu CalClock ukládá nastavení do registru pod klíč
`HKEY_CURRENT_USER\Software\FortSoft\CalClock`. Po zaškrtnutí **Nastavení ukládat do XML** na kartě
**Aplikace** použije soubor `%APPDATA%\FortSoft\CalClock\settings.xml`. Po úspěšném uložení na nové místo
odstraní původní nastavení z registru nebo automaticky ukládaný soubor XML.

Příkaz **Exportovat XML…** v Nastavení nejprve použije rozpracované změny a pak do zvoleného souboru uloží
nastavení aplikace, widgety a předvolby kalkulátoru.

Příkaz **Importovat XML…** ihned nahradí nastavení aplikace a widgetů a uloží je do právě zvoleného úložiště.
Předvolby kalkulátoru sloučí se stávajícími. Pokud soubor obsahuje pouze předvolby, nastavení zůstane beze
změny.

## Hledání a tisk

V Nápovědě nebo v textu licence v okně O programu otevřete klávesami `Ctrl+F` okno Najít. Klávesou `F3`
přejdete na další výskyt a klávesami `Shift+F3` na předchozí. Můžete hledat pozpátku, rozlišovat velikost
písmen, hledat celá slova, omezit hledání na začátek či konec řádku a používat regulární výrazy. CalClock si
do ukončení programu pamatuje posledních 30 hledání.

Klávesami `Ctrl+P` otevřete dialog pro tisk celého textu. Ve Windows 11 se použije moderní tiskový dialog. Ve
starších Windows, při spuštění s právy správce nebo při nedostupnosti moderního dialogu se otevře klasický
dialog.

## Sestavení a příprava balíčku

Otevřete `CalClock.slnx` ve Visual Studiu s nainstalovanými nástroji MSVC v145 a Windows SDK. Sestavením
konfigurace `Release | x86` vznikne `Release\CalClock.exe`. Kvůli použitému ovládacímu prvku hodin Windows je
podporována pouze architektura x86.

Při sestavení se ze souboru `CalClock/Resources/Resources.dll` vytvoří ikona a zabalí se knihovna i šest zvuků
z archivu `CalClock/Resources/Bell.zip`. Při spuštění CalClock rozbalí knihovnu do
`%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll`, pokud tam už není stejná kopie.

Po sestavení spusťte v kořenové složce repozitáře `.\PackageRelease.ps1`. Skript odstraní předchozí balíčky
ZIP aplikace CalClock a načte verzi ze spustitelného souboru. Do kořenové složky archivu
`CalClock-<version>-win32.zip` vloží `CalClock.exe` a `license.txt`.

Platný podpis Authenticode skript zachová. Pro volitelné podepsání použijte parametry `-SignerName`,
`-CertificateThumbprint`, `-SignToolPath` a `-TimestampServer`. Mají přednost před odpovídajícími
uživatelskými proměnnými prostředí `BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`
a `BUILD_TIMESTAMP_SERVER`. Pokud certifikát nebo nástroj pro podpis není dostupný, může v balíčku zůstat
nepodepsaný soubor. Zkontrolujte výstup skriptu.

## Licence

CalClock je dostupný pod [licencí MIT](../license.txt).

Copyright © Petr Červinka — FortSoft 2026

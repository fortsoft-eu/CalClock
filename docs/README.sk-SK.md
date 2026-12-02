# CalClock

[Čeština](README.cs-CZ.md) · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · [Français](README.fr-FR.md) · [Español](README.es-ES.md) · [Italiano](README.it-IT.md) · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · **Slovenčina** · [Dansk](README.da-DK.md) · [Suomi](README.fi-FI.md) · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · [Svenska](README.sv-SE.md) · [Türkçe](README.tr-TR.md) · [Eesti](README.et-EE.md) · [Gaeilge](README.ga-IE.md) · [Lietuvių](README.lt-LT.md) · [Latviešu](README.lv-LV.md) · [Magyar](README.hu-HU.md) · [Malti](README.mt-MT.md) · [Nederlands](README.nl-NL.md) · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · [Slovenščina](README.sl-SI.md) · [Crnogorski](README.cnr-Latn-ME.md) · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

CalClock je natívna aplikácia Win32/x86 pre Windows Vista a novšie verzie, ktorá na pracovnej ploche Windows zobrazuje samostatne nastaviteľné plávajúce hodiny a kalendáre. Beží v oblasti oznámení a nepotrebuje trvalo otvorené ovládacie okno.

## Prvé spustenie

Rozbaľte súbory `CalClock.exe` a `license.txt` z balíka ZIP do priečinka a spustite `CalClock.exe`. Inštalácia
ani oprávnenia správcu nie sú potrebné. Program ukončíte príkazom Koniec v ponuke ikony v oblasti oznámení.

## Funkcie

- Až 32 samostatne nastaviteľných widgetov
- Vlastný jazyk, časové pásmo, časový posun, viditeľnosť a stav vždy navrchu pre každý widget
- Ručičkové hodiny využívajúce ovládací prvok Windows `ClockWndMain`, s automaticky zistenými podporovanými veľkosťami a podporou sekundovej ručičky
- Nastaviteľné digitálne hodiny s písmom, farbami, nepriehľadnosťou, vnútorným odsadením, rámčekom, voliteľnou úvodnou nulou a priehľadným pozadím
- Natívne kalendáre Windows s výberom dátumu, štyrmi štýlmi rámčeka, nastaviteľnou farbou rámčeka, číslami týždňov, prvým dňom týždňa a 33 formátmi kopírovania
- Kalendáre s hodinami a až dvomi ďalšími pomenovanými hodinami v samostatných pásmach, samostatnými veľkosťami ciferníkov, štyrmi štýlmi rámčeka, nastaviteľnou farbou, textom UTC, úvodnou nulou a samostatným písmom každého textového riadka
- Budíky s výberom dní, vizuálnou signalizáciou, interným prehrávaním zvuku, opakovaním, miestnymi príkazmi a volaním skriptov cez HTTP/HTTPS
- Časové znamenie pre jednotlivé hodiny každú 1, 5, 10, 15, 20, 30 alebo 60 minút; súčasné znamenia sa zlúčia do jednej sekvencie
- Príkaz Stlmiť pre jednotlivé hodiny a zaškrtávací príkaz Stlmiť všetko v oblasti oznámení
- Voliteľné automatické spúšťanie s Windows
- Voliteľné prichytávanie k okrajom pracovnej plochy pri ťahaní v dosahu piatich pixelov, predvolene zapnuté; prichytenie sa zachováva pri zmene veľkosti
- Synchronizácia NTP bez zmeny systémového času Windows
- Predvoľby serverov NTP pre Česko a Slovensko, PTB, Ubuntu/NTP Pool a vlastné servery
- Ukladanie nastavení do registra alebo XML vrátane importu a exportu XML
- Ovládanie z oblasti oznámení s obnovením naposledy skrytých widgetov
- Identifikácia widgetov a stabilné zarovnanie do neprekrývajúcej sa mriežky
- Priebežný náhľad vzhľadu s možnosťou zrušenia a predvoleným vzhľadom pre každý widget
- Písma aplikácie a widgetov, motívy a vyhladzovanie ClearType, GDI alebo žiadne
- Rozhranie v 36 jazykových variantoch; samostatný výber jazyka aplikácie a každého widgetu

## Typy widgetov

| Widget | Popis |
| --- | --- |
| Ručičkové hodiny | Plávajúci ciferník Windows s veľkosťami a voliteľnou sekundovou ručičkou podporovanými aktuálnou verziou Windows |
| Digitálne hodiny | Nastaviteľné plávajúce digitálne hodiny s voliteľným textom UTC, úvodnou nulou, rámčekom a priehľadným pozadím |
| Kalendár | Presúvateľný natívny mesačný kalendár s výberom dátumu, nastaviteľným rámčekom a formátmi kopírovania |
| Kalendár s hodinami | Kombinovaný panel s natívnym kalendárom, ručičkovými hodinami, nastaviteľnými textovými riadkami, UTC a rámčekom |
| Hodiny na monitore | Digitálne hodiny vypĺňajúce jeden alebo viac zvolených monitorov, s voliteľným zatemnením a UTC na samostatnom riadku |

Pri prvom spustení CalClock vyberie jazyk podľa používateľského rozhrania Windows. Ak nie je podporovaný, použije americkú angličtinu. Predvolene vytvorí jedny viditeľné ručičkové hodiny. Každý widget si medzi spusteniami uchováva polohu a nastavenia. Pri otvorených Nastaveniach hodiny na monitore vždy zastupuje presúvateľný náhľad s pomerom strán vybraného monitora. `Esc` skryje hodiny na monitore aj ich zatemnenie, a to aj pri aktívnych Nastaveniach. Ukazovateľ sa po krátkej nečinnosti nad hodinami na monitore a zatemnenými monitormi skryje a po pohybe myši znovu zobrazí. Nad malým náhľadom v Nastaveniach zostáva viditeľný.

## Ovládanie

- Hodiny alebo panel presuňte ťahaním ľavým tlačidlom myši.
- Samostatný kalendár presuňte ťahaním za jeho voľnú plochu.
- Pravým tlačidlom na widgete alebo ikone v oblasti oznámení otvorte kontextovú ponuku.
- Ľavým tlačidlom na ikone v oblasti oznámení skryjete viditeľné widgety. Ak sú všetky skryté, ďalším kliknutím obnovíte len naposledy skryté.
- Dvojklik na ciferník prepína sekundy. V kalendári s hodinami sekundovú ručičku prepína iba dvojklik priamo na hlavný ciferník. Ďalšie hodiny sekundovú ručičku nemajú.
- `F1` otvorí Pomocníka, `B` Nastavenia, `M` prepne Stlmiť všetko a `Esc` skryje widget alebo zastaví aktívny budík.
- Na widgetoch Ručičkové hodiny a Kalendár s hodinami zvolíte pomocou `Alt+0`, `Alt+1`, `Alt+2` alebo `Alt+3` veľkosť hlavného ciferníka od najmenšej po najväčšiu.
- Dvojklik na widget v Nastaveniach ho podľa potreby zobrazí, zaškrtne `Zobrazené` a krátko označí na ploche.
- Otvorenie Nastavení z ponuky widgetu tento widget okamžite vyberie.
- Odobrať alebo Del odstráni po použití zmien všetky označené položky. `Insert` prepne označenie aktuálnej položky a posunie kurzor zoznamu o riadok nižšie.
- `Ctrl+A` označí všetky widgety v zozname Nastavení. `Ctrl+C` skopíruje vybrané widgety a `Ctrl+V` pripojí
  kópie na koniec v poradí zoznamu. Kópie obsahujú všetky nastavenia a dostanú príponu názvu v jazyku
  aplikácie. Duplikovať vykoná rovnakú operáciu priamo. Povolených je najviac 32 widgetov. Ak sa nezmestia
  všetky kópie, pridajú sa v poradí len tie, ktoré sa zmestia, a správa upozorní na ostatné.

V nastaveniach a časovom kalkulátore prepne Ctrl+Tab na ďalšiu kartu a Ctrl+Shift+Tab na predchádzajúcu.

Nastavenia otvorené z ikony v oblasti oznámení obnovia naposledy vybraný widget.

Nastavenia si pamätajú poslednú otvorenú kartu a naposledy pridaný typ widgetu.

Dátumy možno kopírovať v 33 formátoch: miestnych, zoraditeľných, s dňom alebo mesiacom na začiatku, slovných a s dňom v týždni. Každá maska je dostupná vo všetkých jazykoch. Predvolený miestny krátky formát sa riadi jazykom widgetu, rovnako ako názvy mesiacov a dní. Položky zobrazujú masku a aktuálny príklad.

Kalendár s hodinami môže zobrazovať až dvoje ďalšie hodiny. Každé zapnite na karte Všeobecné a vyberte názov a pásmo. Pomenované pásma dodržiavajú vlastné pravidlá letného času; pevné posuny UTC sa nemenia. Ak sú ďalšie hodiny zapnuté, pod časom každých hodín sa zobrazuje ich miestny deň v týždni. Tri zoznamy veľkostí na karte Vzhľad ovládajú postupne hlavné hodiny, Hodiny 1 a Hodiny 2. Pravým tlačidlom na ďalšom ciferníku vyberiete jeho veľkosť. Ďalšie hodiny vždy vynechávajú sekundy a zdieľajú jazyk, formát času, písma a časový posun widgetu. Pridávanie, odoberanie či zmena veľkosti zachovávajú prichytenie k rovnakým okrajom pracovnej plochy.

Horný dátum panela je odkazom vracajúcim kalendár na dnešok; dolný text pásma otvára klasické nastavenia dátumu a času Windows.

Kalendáre s hodinami môžu nad dolným odkazom zobrazovať oznámenia dátumu a času Windows. Voľba **Oznámenia dátumu a času** na karte **Všeobecné** je predvolene zapnutá a ukladá sa pre každý panel samostatne. Ak platí viac oznámení, zobrazia sa pod sebou rovnako ako vo Windows. Ak je voľba vypnutá alebo nie je žiadne aktuálne oznámenie, zostáva pôvodná veľkosť aj rozloženie panela zachované a nevyhradzuje sa žiadne prázdne miesto.

`Zarovnať do mriežky` usporiada viditeľné widgety do stabilnej neprekrývajúcej sa mriežky a približne zachová ich ručné rozmiestnenie. Widget, z ktorého ponuky bol príkaz vyvolaný, zostáva na mieste; príkaz z oblasti oznámení usporadúva každý monitor samostatne. Hodiny na monitore sú vynechané.

## Vzhľad

Pri samostatných kalendároch voľba **Riadok Dnes** v ponuke alebo na karte Vzhľad ovláda spodný riadok. Predvolene je zaškrtnutá; odškrtnutím sa riadok skryje a kalendár zmenší. Voľba sa ukladá samostatne. **Prejsť na dnešný deň** zostáva dostupné a vracia mesačné zobrazenie. Pri zmene dátumu podľa času widgetu sa výber zhodný s Dnes posunie na nový deň. Iný vybraný dátum zostáva pevný; sledovanie dneška sa začne iba vtedy, keď sa pri otvorenom kalendári zhoduje s Dnes. Zobrazenie kalendára sa zachová a značka aj riadok Dnes sa aktualizujú vždy.

Zmeny vzhľadu sa ihneď zobrazujú v náhľade vybraného widgetu. `Predvolený vzhľad` obnoví predvolené hodnoty daného typu widgetu. Pri zatváraní Nastavení s nepoužitými zmenami sa zobrazí otázka na uloženie. Upozornenie je predvolene zapnuté a možno ho vypnúť na karte Aplikácia.

Digitálne hodiny, kalendáre a panely zdieľajú štyri štýly rámčeka. Jednoduchý rámček má nastaviteľnú farbu; šírka je dostupná tam, kde ju widget podporuje. Priehľadné digitálne hodiny ponúkajú rovnaké štýly ako nepriehľadné. Pri písme aplikácie a kalendára neponúkajú veľkosť, pri digitálnych hodinách a textoch panela áno. Vlastné písmo kalendára sa používa pri klasickom vzhľade Windows alebo pri vypnutých motívoch widgetu.

Jazyk aplikácie, písmo rozhrania, vyhladzovanie, ukladanie, spúšťanie s Windows a prichytávanie k okrajom sú globálne a nastavujú sa na karte Aplikácia. Zákaz motívov na karte Aplikácia platí pre Nastavenia, Pomoc, O programe, Časový kalkulátor a Hľadať. Každý widget používa vlastné nastavenie motívov. Globálny je aj zdroj času. Jazyk widgetu, vyhladzovanie, motívy, pásmo, posun, budík a znamenie sa nastavujú samostatne. Vyhladzovanie ponúka **ClearType**, **GDI** a **Žiadne**.

Štýly Windows Standard a Windows Classic vyžadujú voľbu Zakázať motívy a platia iba pre Nastavenia, Pomoc, O
programe, Časový kalkulátor a Hľadať. Pri predvolenom systémovom písme používa Windows Standard teplejšiu sivú
paletu a Tahomu 8 pt, Windows Classic neutrálnu sivú paletu a Microsoft Sans Serif 8 pt. Vlastné písmo
aplikácie má prednosť. Text licencie zostáva neproporcionálnym písmom. Dostupné je vyhladzovanie GDI alebo
Žiadne. Uložená voľba ClearType sa dočasne nahradí GDI a po vypnutí tohto štýlu sa obnoví. Pri klasickom
vzhľade Windows sú všetky voľby vzhľadu neaktívne a neuplatňujú sa; uložené voľby sa zachovajú.

Jazdec **Hlasitosť zvuku** na karte Budík ovláda interne prehrávané súbory samostatne pre každý widget a zobrazuje úroveň v dB. Predvolených **−18 dB** zachováva pôvodnú úroveň súboru (**100%**). Posun doprava zosilňuje; maximum **0 dB** predstavuje približne **794%** pôvodnej amplitúdy. Ľavá krajná poloha je **−∞ dB** (ticho). Zmeny sa prejavujú aj počas testu. Zosilnenie sa týka dekódovaného zvuku vrátane WAV, MP3, WMA, AAC, M4A a FLAC, ak ich Windows podporuje. Starší spôsob prehrávania nedekódovateľných súborov, napríklad MIDI, je obmedzený na 100%.

**Prehrávať interný zvonček**: Na karte Budík táto voľba zapne šesť interných zvončekov. Predvolený je
Elektronický zvonček 1 (Bell3.mp3). Zvonenie začne ihneď a opakuje sa každých päť sekúnd až do zastavenia
budíka. Otestovať prehrá zvonček raz. Samostatný jazdec pod výberom používa rovnakú stupnicu v dB ako
prehrávanie súboru a mení hlasitosť aj počas testu. Zapnutie, vybraný zvonček a hlasitosť sa ukladajú pre
každý widget. Stlmenie platí aj pre zvonček.

Dni budíka rešpektujú prvý deň týždňa zvolenej kultúry aplikácie. Uložené dni si pri zmene jazyka zachovávajú význam. Zapnutie budíka z ponuky bez vybraného dňa otvorí príslušnú kartu Budík namiesto zapnutia budíka, ktorý nemôže zaznieť.

**Úvodná nula** ponúka **Áno** (predvolené), **Nie, ponechať miesto** a **Nie, bez miesta**. **Nie, ponechať miesto** skryje nulu a rezervuje jej skutočnú šírku v zvolenom písme, takže ostatné číslice držia pozície aj pri proporcionálnom písme. Predvolene majú hodiny na monitore biely text na čiernom pozadí.

## Časový kalkulátor

Časový kalkulátor otvoríte z ponuky ľubovoľného widgetu alebo ikony v oblasti oznámení. Karta Časový interval
počíta rozdiel medzi dvoma údajmi dátumu a času. Karta Okrúhle hodnoty vyznačuje v kalendári okrúhle hodnoty,
opakujúce sa číslice a mesačné aj ročné výročia od zvoleného začiatku. Karta Predvolené časové údaje umožňuje
pridávať, upravovať, triediť a odstraňovať údaje s popisom. Časové údaje sa ukladajú samostatne do
`%APPDATA%\FortSoft\CalClock\times.xml`. Export nastavení tieto údaje zahŕňa. Import zachová existujúce údaje
a vynechá iba položky so zhodným okamihom v UTC aj celým popisom, bez ohľadu na pásmo zobrazenia.

Výber zhodný s Dnes sleduje aktuálny dátum v pásme začiatku aj po opätovnom otvorení kalkulátora alebo reštarte aplikácie. Iný vybraný dátum zostáva pevný; sledovanie dneška sa začne iba vtedy, keď sa pri otvorenom kalendári zhoduje s Dnes. Zobrazenie kalendára sa zachová a značka aj riadok Dnes sa aktualizujú vždy.

Každý vstup má vlastné časové pásmo z rovnakého zoznamu ako v Nastaveniach. Predvolené je aktuálne pásmo
Windows. Ukladá sa jednoznačný okamih v UTC a pásmo na zobrazenie. Zmena pásma zachová okamih. Pri opakovanej
hodine vyberte posun voči UTC; neexistujúci miestny čas nemožno uložiť. Hodiny vyjadrujú skutočne uplynutý
čas, kalendárne počty používajú pásmo začiatku. Teraz používa systémový čas Windows bez posunu widgetu,
zobrazený vo zvolenom pásme.

Import prijíma aj samostatný súbor časových údajov v XML; v tom prípade iba zlúči údaje a nastavenia aplikácie
nezmení.

Na karte Zvýraznenie si môžete vybrať pravidlá zvýrazňovania dátumov v kalendári. V predvolenom stave sa
zvýrazňuje počiatočný deň (nulové hodnoty), okrúhle hodnoty končiace nulami, prvých deväť celých týždňov a
mesačné aj ročné výročia. Opakujúce sa číslice 1–9 (napríklad 11, 111 alebo 66, 666) sa zapínajú jednotlivo a
v predvolenom stave sú vypnuté.

Kliknutím na hlavičku stĺpca zoradíte predvolené údaje podľa skutočného okamihu alebo podľa textu popisu.
Ďalším kliknutím obrátite smer zoradenia, ktorý ukazuje šípka.

Poloha okna, aktívna karta, vstupy výpočtu a voľby zvýraznenia sa ukladajú s nastaveniami aplikácie do
registra alebo XML podľa zvoleného úložiska.

Export na karte predvolených časových údajov uloží iba tieto údaje do samostatného XML. Import na tejto karte
načíta iba časové údaje aj z exportu nastavení a zlúči ich s existujúcimi položkami.

## Čas a budíky

Digitálne hodiny, kalendáre s hodinami a hodiny na monitore ponúkajú vo **Formáte času** na karte Všeobecné **Podľa jazyka**, **12 hodín** a **24 hodín**. Predvolené **Podľa jazyka** používa jazyk widgetu: americká a austrálska angličtina napríklad používajú 12 hodín, britská 24. Ručný výber sa pri zmene jazyka zachováva. Oddeľovače a značky AM/PM sa riadia kultúrou; kultúry bez vlastných značiek používajú v 12-hodinovom režime **AM/PM**.

**AM/PM** je predvolene zaškrtnuté. Vypnutie skryje značku bez zmeny 12-hodinového cyklu. Hodiny na monitore zobrazujú značku v samostatnom riadku pod časom ako UTC. UTC vždy používa 24-hodinový formát. Úvodná nula je naďalej zobrazená, skrytá s rezervovaným miestom alebo vynechaná podľa príslušného nastavenia.

Pomenované pásma zobrazujú občiansky čas vybraného miesta a automaticky dodržiavajú jeho pravidlá letného času. Posun pri názve zodpovedá aktuálnemu dátumu a obnovuje sa pri otvorení zoznamu. Samostatné položky **UTC** poskytujú pevné posuny od **UTC−12:00** do **UTC+14:00** po 15 minútach bez letného času. Každý widget môže nezávisle používať miestne pásmo, iné pomenované pásmo alebo pevný posun UTC.

Nové widgety majú predvolenú možnosť **Aktuálne časové pásmo Windows**, ktorá sleduje aktuálne pásmo Windows aj nastavenie automatického letného času. Existujúce widgety si zachovávajú zvolené pásma. Táto možnosť určuje časové pásmo; spoločný zdroj času Windows alebo NTP zostáva nezávislý.

Každý widget môže používať ľubovoľné pásmo Windows a posun so znamienkom v tvare `[-]HH:mm:ss.ff`. Kompaktný zápis sa vyhodnocuje sprava, počnúc sekundami.

Posun je vhodný napríklad vo vysielacom štúdiu na kompenzáciu oneskorenia prenosovej trasy. Predsunutie štúdiových hodín o namerané oneskorenie umožní, aby znamenie dorazilo k poslucháčom v určenom okamihu.

Posun widgetu sa pripočíta k UTC pred prevodom do časového pásma, takže posúva aj okamih prechodu na letný alebo pásmový čas. Hodiny posunuté o desať sekúnd dopredu prejdú o desať sekúnd skôr; hodiny oneskorené o desať sekúnd prejdú o desať sekúnd neskôr. Výsledný čas používajú ručičky, digitálny údaj, dátum kalendára, budík aj časové znamenie.

Na karte Čas možno pre celú aplikáciu, teda spoločne pre všetky widgety, vybrať systémový čas Windows alebo čas zo zadaných serverov NTP. NTP koriguje iba čas zobrazený v CalClock; systémové hodiny Windows sa nikdy nemenia. Do prvej platnej odpovede sa používa systémový čas. NTP je predvolené. Automatická sada vyberie podľa systémovej oblasti české a slovenské servery, PTB pre Európu alebo celosvetovú skupinu serverov. Viaceré merania sa filtrujú podľa sieťového oneskorenia a odľahlých odpovedí. Synchronizovať teraz spustí nové meranie ihneď.

Po synchronizácii hodiny CalClock pokračujú nezávisle od neskorších zmien systémového času Windows. Pri výpadku spojenia alebo zmene serverov pokračujú od poslednej platnej synchronizácie až do získania novej odpovede; stav sa uchováva do ukončenia aplikácie.

Po úspešnej synchronizácii NTP sa automatické kontroly vykonávajú každú hodinu o HH:00:10. Neúspešné pokusy sa
opakujú po 1 minúte do prvej úspešnej synchronizácie v aktuálnom spustení aplikácie a potom po 10 minútach.
Ručná synchronizácia sa spustí ihneď.

Na karte Čas je záznam dotazov na servery NTP od spustenia aplikácie. Každý záznam obsahuje dátum a miestny čas počítača, server a stav. OK označuje platnú odpoveď a θ jej odchýlku voči systémovému času Windows. ERR uvádza dôvod neúspechu a prípadný chybový kód. Posledný záznam skupiny obsahuje aj výslednú odchýlku Θ, ak sa podarilo získať použiteľné merania.

Odchýlky sa zobrazujú v milisekundách so štyrmi desatinnými miestami. Kladná hodnota znamená, že čas servera je voči Windows vpred; záporná, že zaostáva. Výsledná odchýlka Θ zohľadňuje prijaté merania a je uvedená aj v stave synchronizácie.

Uložiť log uloží záznamy do CSV vrátane odchýlok a dôvodov chýb. Záznamy sa medzi spusteniami neuchovávajú; ak ich chcete zachovať, uložte ich pred ukončením aplikácie.

Hodinové widgety podporujú budíky pre jednotlivo vybrané dni; predvolene je aktívnych všetkých sedem. Budík zobrazí svoj skrytý widget a prenesie ho pred ostatné okná bez trvalej zmeny nastavenia vždy navrchu. WAV, MP3, WMA, MIDI, AAC, M4A a FLAC sa rozpoznávajú na interné jednorazové alebo opakované prehrávanie; skutočné dekódovanie závisí od multimediálnych súčastí Windows. Ostatné súbory a príkazy sa odovzdávajú Windows asynchrónne. Budík môže tiež zavolať adresu HTTP alebo HTTPS. Nezávisle od toho môže používať šesťpípové znamenie, ktorého prvé krátke pípnutie zaznie päť sekúnd pred časom budíka.

Pípanie budíka sa plánuje podľa skutočného nadchádzajúceho času budíka po prevode do pásma a započítaní posunu widgetu. Začína päť skutočných sekúnd pred týmto okamihom, aj keď hodiny skočia priamo na nastavený čas budíka. Pre preskočený jarný čas sa nespustí budík ani jeho pípanie. Pri jesennom opakovaní hodiny sa budík aj jeho pípanie spustia iba raz pre rovnaký dátum a nastavený čas.

Ak CalClock zostane spustený, po spánku, hibernácii alebo oneskorení obsluhy každý widget raz spustí posledný zmeškaný budík vrátane nastavených akcií. Nové spustenie CalClocku staré budíky nedoháňa; zmeškané časové znamenia ani predpípanie sa spätne neprehrávajú. Voľba „Prebudiť počítač kvôli budíku“ je predvolene vypnutá a vyžaduje spustený CalClock a podporu Windows aj hardvéru; pomalé prebúdzanie môže znemožniť včasné predpípanie.

Keď je budík vypnutý, ostatné ovládacie prvky na karte Budík sú neaktívne, ale nastavené hodnoty sa zachovajú. Test je dostupný pri zapnutom budíku a voľbe Spustiť súbor alebo príkaz s vyplneným súborom alebo príkazom.

Test zobrazí vizuálnu signalizáciu a asynchrónne otestuje súbor, príkaz, zvuk a adresu vzdialeného skriptu. Test neprehráva predpípanie budíka. Zastaviť test ukončí interný zvuk aj vizuálnu signalizáciu.

Na karte Znamenie je začiarkavacie políčko Časové znamenie aktívne a prepínače intervalov 1, 5, 10, 15, 20, 30 alebo 60 minút podľa času zobrazovaného widgetom. Znamenie je spočiatku vypnuté a je zvolený hodinový interval. Vypnutie a zapnutie príkazom Signál v menu widgetu zachováva interval. Menu zobrazuje čas budíka a interval znamenia v zátvorkách. Interval 20 minút znamená :00, :20 a :40 daného času. Vzorom je **Greenwich Time Signal (GTS)**: päť krátkych pípnutí označuje posledných päť sekúnd a dlhšie presnú hranicu. Zohľadňujú sa pásma, UTC, posuny a aktuálna korekcia NTP. Znamenie budíka a karta Znamenie zostávajú nezávislé. Zohľadňujú sa zlomkové posuny a prekrývajúce sa tóny widgetov, budíkov a testov znejú súvisle do konca posledného prekryvu na rovnakom zvukovom výstupe.

**Zvuk časového znamenia** na karte Aplikácia ponúka **Vlastný generátor** (predvolený) a **Systémové pípanie**. Platí pre všetky znamenia vrátane budíkov a ukladá sa globálne. Pri **Vlastnom generátore** jazdec **Hlasitosť časového znamenia** ukazuje úroveň v dB pre celú aplikáciu. Pravá krajná poloha je **0 dB**, maximálna neskreslená amplitúda sínusovky; ticho je **−∞ dB**. Predvolená hlasitosť je **−18 dB**. Generátor začína aj končí tóny v priechode nulou vrátane zastavenia testu. Aktuálne pípnutie nechá doznieť. **Vyskúšať** vedľa **Zvuku časového znamenia** zapne súvislý náhľad, **Zastaviť test** ho ukončí. Testovať možno oba spôsoby a stav testu sa neukladá. Držanie jazdca hlasitosti tiež spúšťa náhľad do uvoľnenia myši, pokiaľ nebeží test zapnutý tlačidlom. Prehrávanie začína v nasledujúcej celej sekunde, s krátkymi tónmi každú sekundu a dlhým v :00, :05, :10 atď. Voľba zvuku je dostupná len v systéme podporujúcom oba spôsoby.

**Zvukový výstup**

Voľba **Zvukový výstup** na karte **Znamenie** určuje zariadenie pre pravidelné časové znamenia každého widgetu so
zvukom. Časové pásmo, offset a interval widgetu zostávajú nezmenené. Voľba generátora a hlasitosť znamení zostávajú
spoločné pre celú aplikáciu na karte **Aplikácia**. Pri voľbe **Systémové pípanie** pole zosivie a zobrazí predvolené zariadenie Windows; predchádzajúca voľba zostane uložená; voľba **Vlastný generátor** ho znovu sprístupní. Windows Vista používa generátor
automaticky.

Voľba **Predvolené zariadenie Windows** sleduje aktuálny predvolený výstup Windows. Konkrétne zariadenie zostane
vybrané aj po odpojení a zobrazí sa ako **Nedostupné zariadenie**; jeho znamenia zostanú bez zvuku, kým nebude
dostupné alebo nezvolíte iný výstup. Zoznam zariadení sa obnovuje pri rozbalení. Voľba sa ukladá samostatne pre každý
widget do registra alebo XML.

Zlučovanie prebieha automaticky pre každý výstup zvlášť. Výslovne zvolené zariadenie a voľba Predvolené
zariadenie Windows, ktorá práve odkazuje na to isté zariadenie, zdieľajú jeden výstup. Rôzne zariadenia
pracujú nezávisle; výpočet sínusovky, nadväznosť fázy a začiatky aj konce tónov v nule zostávajú zachované.
Zvukový výstup testu na karte Aplikácia ukladá zariadenie pre test generátora a počúvanie pri zmene
hlasitosti. Pri systémovom pípaní je tento zoznam neaktívny a zobrazuje predvolené zariadenie Windows; uložená voľba sa zachová. Zvuk budíka aj jeho predpípanie používajú predvolený výstup Windows. S pravidelnými znameniami na rovnakom výstupe sa zlučuje iba predpípanie.

Budík a znamenie možno zapínať aj v ponuke každého widgetu so zvukom. Položka budíka zobrazuje čas a, ak nie sú zvolené všetky dni, aktívne dni. Zaškrtnutý príkaz Stlmiť ovplyvňuje widget a zodpovedá voľbe Stlmené na karte Všeobecné. Samostatný Kalendár nepodporuje budík, časové znamenie ani stlmenie. V oblasti oznámení sa príkaz nazýva Stlmiť všetko; `M` na ľubovoľnom widgete vykoná rovnaké globálne prepnutie. Globálne zrušenie stlmenia obnoví iba widgety stlmené predchádzajúcou globálnou akciou. Interný zvuk pokračuje potichu a po obnovení je znovu počuteľný. Rozbehnuté pípnutie môže doznieť; ďalšie sa vynechávajú do povolenia zvuku. Nezvukové príkazy a vzdialené skripty nie sú ovplyvnené.

## Nastavenia a ponuky

Ponuka widgetu obsahuje príkazy platné pre daný typ — viditeľnosť, vždy navrchu, sekundy, veľkosť ručičkových
hodín či formát kopírovania dátumu — a potom `Zarovnať do mriežky`, Časový kalkulátor, Nastavenia, Pomoc, O
programe a Koniec. Ponuka oblasti oznámení uvádza widgety s poradovými číslami, potom Zobraziť všetko, Skryť
všetko a Stlmiť všetko. Oddelené `Zarovnať do mriežky` nasleduje pred príkazmi aplikácie.

Zobrazenie alebo obnovenie widgetov ich prenesie pred ostatné okná bez zmeny stavu vždy navrchu. CalClock zabezpečuje aspoň jeden viditeľný widget po spustení. Druhé spustenie aktivuje existujúcu inštanciu a, ak nič nie je viditeľné, obnoví naposledy skryté widgety. Po reštarte Prieskumníka Windows sa ikona oznámení automaticky znovu zaregistruje. Ak `ClockWndMain` nepodporuje sekundovú ručičku pri vybranej veľkosti, Sekundy sú neaktívne, ale voľba zostáva uložená pre inú podporovanú veľkosť.

## Ukladanie nastavení

Predvolene sa nastavenia ukladajú do:

```text
HKEY_CURRENT_USER\Software\FortSoft\CalClock
```

Ukladanie XML možno zapnúť v Nastaveniach. Používa:

```text
%AppData%\FortSoft\CalClock\settings.xml
```

Import XML okamžite načíta a uloží nastavenia do aktuálne zvoleného úložiska bez zmeny typu. Stlmenie sa ukladá samostatne pre každý zvukový widget.

## Zostavenie

Požiadavky:

- Microsoft Visual Studio so súpravou nástrojov MSVC v145
- Windows SDK

Pri zostavení sa z `CalClock/Resources/Resources.dll` generuje ikona aplikácie a zabalená knižnica do adresára
medzivýsledkov. Oba prostriedky sa zahŕňajú pri kompilácii prostredníctvom sekcie `TEXTINCLUDE 3` súboru
`CalClock.rc`, takže editor prostriedkov Visual Studia môže otvoriť dialógy bez vygenerovaných súborov, a to
aj po vyčistení zostavenia.

Kompilácia tiež rozbalí šesť zvukov zvončeka z `CalClock/Resources/Bell.zip` a vloží ich do spustiteľného
súboru.

Pri spustení sa vložená knižnica rozbalí priamo do `%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll`. Ak už
existuje zhodná knižnica, použije sa znova.

Otvorte `CalClock.slnx`, vyberte `Release | x86` a zostavte riešenie. Spustiteľný súbor vznikne ako:

```text
Release\CalClock.exe
```

Podporovaná je iba konfigurácia Win32/x86. Projekt zámerne neposkytuje x64, pretože integrácia s ovládacím prvkom hodín Windows vyžaduje kompatibilitu x86.

Po zostavení spustite `.\PackageRelease.ps1`; vytvorí balíček `CalClock-<version>-win32.zip` s programom a licenciou.

Predvolené hodnoty parametrov podpisovania sa načítavajú aj z používateľských premenných prostredia Windows:
`BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, `BUILD_TIMESTAMP_SERVER`. Výslovne zadané
parametre príkazu majú prednosť.

## Hľadanie v pomocníkovi a licencii

V pomocníkovi a licencii v okne O programe otvorí Ctrl+F hľadanie. F3 nájde ďalšiu zhodu, Shift+F3
predchádzajúcu. Možno rozlišovať veľkosť písmen, hľadať celé slová, začiatky a konce riadkov, zmeniť smer
alebo použiť regulárny výraz. História uchováva posledných 30 hľadaní počas behu aplikácie.

## Tlač pomocníka a licencie

V pomocníkovi alebo v texte licencie v okne O programe vytlačí Ctrl+P celý text. Windows 11 používa moderné
tlačové okno; staršie Windows, spustenie s oprávneniami správcu alebo neúspešné otvorenie moderného okna
používajú klasický tlačový dialóg.

## Vzhľad aplikácie

Na karte Aplikácia voľba Alternatívna ikona v oblasti oznámení sprístupní voľbu Retro ikona v oblasti
oznámení. Obe voľby menia iba ikonu v oblasti oznámení a prejavia sa po stlačení Použiť alebo Uložiť.

Vzhľad okien: Systémový; Záhlavia Windows Basic; Záhlavia Windows Standard; Záhlavia Windows Classic; Windows
Standard; Windows Classic. Všetky tri voľby záhlavia možno použiť s motívmi ovládacích prvkov aj bez nich.
Systémový rešpektuje voľbu Zakázať motívy pre celé okno. Záhlavia Windows Standard a Windows Classic menia
písmo a prechod pozadia; tlačidlá záhlavia a 3D rám zachovávajú systémové farby. Písmo týchto záhlaví zostáva
veľkosti 10 pt; predvolená veľkosť 8 pt platí iba pre vnútorné prvky. Oba štýly celých okien vyžadujú vypnuté
motívy.

## Licencia

CalClock je dostupný pod [licenciou MIT](../license.txt).

Copyright © Petr Červinka — FortSoft 2026

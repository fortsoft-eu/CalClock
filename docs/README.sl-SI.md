# CalClock

[Čeština](README.cs-CZ.md) · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · [Français](README.fr-FR.md) · [Español](README.es-ES.md) · [Italiano](README.it-IT.md) · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · [Slovenčina](README.sk-SK.md) · [Dansk](README.da-DK.md) · [Suomi](README.fi-FI.md) · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · [Svenska](README.sv-SE.md) · [Türkçe](README.tr-TR.md) · [Eesti](README.et-EE.md) · [Gaeilge](README.ga-IE.md) · [Lietuvių](README.lt-LT.md) · [Latviešu](README.lv-LV.md) · [Magyar](README.hu-HU.md) · [Malti](README.mt-MT.md) · [Nederlands](README.nl-NL.md) · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · **Slovenščina** · [Crnogorski](README.cnr-Latn-ME.md) · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

CalClock je izvorni program Win32/x86 za Windows Vista in novejše različice z neodvisno nastavljivimi plavajočimi urami in koledarji. Deluje v območju za obvestila. Podpira do 32 gradnikov in 36 jezikovnih različic; jezik programa in vsakega gradnika izberete ločeno.

Analogne ure uporabljajo sistemski kontrolnik Windows `ClockWndMain`, s samodejnim zaznavanjem razpoložljivih
velikosti in podpore za sekundni kazalec. Če izbrana velikost ne podpira sekundnega kazalca, je ukaz Sekunde
onemogočen, shranjena izbira pa se ohrani za drugo podprto velikost.

## Prvi koraki

Razširite `CalClock.exe` in `license.txt` iz paketa ZIP v mapo in zaženite `CalClock.exe`. Namestitev in
skrbniške pravice niso potrebne. Za izhod izberite Izhod v meniju ikone v območju za obvestila.

## Upravljanje

Uro ali ploščo povlecite z levim miškinim gumbom. Samostojni koledar premikate za prosti del. Desni klik na gradnik ali ikono v območju za obvestila odpre meni. Levi klik na ikono skrije vidne gradnike; če so vsi skriti, obnovi samo nazadnje skrite.

## Gradniki in nastavitve

V Nastavitvah lahko dodajate, odstranjujete in podvajate analogne in digitalne ure, koledarje, plošče koledarja z uro ter ure na zaslonu. Vsak gradnik ima lastno vidnost, možnost Vedno na vrhu, jezik, časovni pas in odmik v obliki [-]HH:mm:ss.ff. Velikost analognih ur in ur na plošči je nastavljiva. Digitalne ure podpirajo sekunde, vodilno ničlo, pisavo, barve, neprosojnost in prosojno ozadje. Koledar podpira številke tednov in nedeljo kot prvi dan ter uporablja jezik gradnika.

## Budilka in bližnjice

Ure in plošče podpirajo budilko. Program sam predvaja zvočno datoteko enkrat ali neprekinjeno glede na ponavljanje; druge datoteke in ukaze preda sistemu Windows. Klik na številčnico ali prikaz aktivne budilke, Ustavi budilko ali Esc ustavi opozarjanje in zvok programa. Dvoklik na številčnico ali digitalni prikaz preklopi sekunde. F1 odpre pomoč, B Nastavitve, Esc pa skrije gradnik, kadar ne ustavlja budilke. Položaji gradnikov se shranijo po premikanju, položaji pogovornih oken ob zaprtju, nastavitve pa v izbrano shrambo. Ponovni zagon aktivira obstoječi primerek. Shranjena pripetost gradnikov na robove delovnega območja se ohrani tudi po ponovnem zagonu programa.

## Vnos časa in dejanja budilke

Čas budilke sprejema HH:mm z dvopičjem, piko, presledkom ali drugim ločilom, lahko tudi brez ločila. Ena ali
dve števki pomenita ure, tri ali štiri pa ure in minute: 7, 12, 730, 0730 ali 7:30. Po odhodu iz polja se
vrednost poenoti v HH:mm. Odmik se bere z desne, od sekund: 2 pomeni 00:00:02.00, 230 in 0230 pomenita
00:02:30.00, 12345 pa 01:23:45.00. Z ločili dve skupini pomenita minute in sekunde, tri ure, minute in
sekunde, četrta pa stotinke; dovoljen je predznak. Dnevi pod Budilka vključena določajo dneve sprožitve;
privzeto so izbrani vsi. Vrstni red sledi jeziku programa, sprememba jezika pa ne spremeni shranjenih dni.
Budilka pokaže skriti gradnik in ga postavi v ospredje brez trajne spremembe Vedno na vrhu. Predvajaj časovni
signal začne prvi kratek pisk pet sekund pred budilko. Nastavitev je neodvisna od zavihka Signal; sočasna
zaporedja se združijo. Preizkusi sproži utripanje številčnice ali okvira ter preveri datoteko, ukaz, zvok,
naslov HTTP/HTTPS oddaljenega skripta. Preizkus ne predvaja piskov pred budilko. Ustavitev preizkusa ustavi
njegov notranji zvok in vizualno opozarjanje; ustavitev budilke ustavi njen notranji zvok. Izklop zvoka ne
ustavi predvajanja: nadaljuje se neslišno in po vklopu spet postane slišno. Ukazi in oddaljeni skripti niso
prizadeti.

Zvočni signali budilke se načrtujejo glede na dejanski trenutek naslednje budilke po pretvorbi časovnega pasu in upoštevanju odmika gradnika. Začnejo se pet dejanskih sekund prej, tudi če prikazana ura preskoči neposredno na čas budilke. Spomladi preskočeni čas budilke ne sproži ne budilke ne njenih signalov. V jeseni ponovljeni uri se budilka in njeni signali sprožijo samo enkrat za isti datum in nastavljeni čas.

Če CalClock ostane zagnan, po spanju, mirovanju ali zamudi pri obdelavi vsak gradnik enkrat sproži svojo zadnjo zamujeno budilko skupaj z nastavljenimi dejanji. Ponovni zagon CalClocka ne nadoknadi starih budilk; zamujeni časovni signali in piski pred budilko se ne predvajajo naknadno. »Prebudi računalnik za budilko« je privzeto izklopljeno in zahteva zagnan CalClock ter podporo sistema Windows in strojne opreme; počasno prebujanje lahko prepreči pravočasne piske pred budilko.

Ko je budilka izklopljena, so druge kontrole na zavihku Budilka onemogočene, nastavljene vrednosti pa se ohranijo. Preizkus je na voljo, ko je budilka vključena, možnost Zaženi datoteko ali ukaz izbrana in datoteka ali ukaz vnesen.

Drsnik Glasnost zvoka na zavihku Budilka uravnava notranje predvajanje za posamezni gradnik. Privzetih −18 dB ohrani izvirno raven datoteke (100%). Pomik v desno ojača zvok; največjih 0 dB pomeni približno 794%. −∞ dB pomeni tišino. Spremembe se slišijo tudi med preizkusom. MIDI in datoteke, ki jih ni mogoče dekodirati in se predvajajo z nadomestnim načinom, so omejene na 100%.

**Predvajaj vgrajeni zvonec**: Na zavihku Budilka ta možnost omogoči šest vgrajenih zvoncev. Privzet je
Elektronski zvonec 1 (Bell3.mp3). Zvonjenje se začne takoj in ponavlja vsakih pet sekund do ustavitve budilke.
Preizkus predvaja en zvonec. Ločen drsnik glasnosti pod seznamom uporablja isto lestvico dB kot predvajanje
datotek in deluje med preizkusom. Vklop, izbira in glasnost se shranijo za vsak gradnik. Izklop zvoka velja
tudi za zvonec.

## Izbiranje, tipke in kopiranje datuma

`Ctrl+A` izbere vse gradnike na seznamu nastavitev. Nastavitve pomnijo zadnji odprti zavihek, Dodaj pa zadnjo
dodano vrsto. Odstrani ali Del odstrani vse izbrane elemente ob uporabi sprememb. Dvoklik elementa pokaže
skriti gradnik, označi Vidno in ga na kratko osvetli. Nastavitve v meniju gradnika izberejo ta gradnik na
seznamu. Klik dneva v koledarju izbere datum in ga kopira v odložišče. Vsak koledar ima lastno obliko v
Nastavitvah in meniju. Vseh 33 oblik je na voljo v vseh jezikih; besedilna imena in privzeti Kratki datum
sledijo jeziku gradnika. Insert preklopi izbor trenutnega elementa in premakne kazalec seznama vrstico
navzdol. Ctrl+C kopira izbrane gradnike, Ctrl+V pa doda kopije po vrstnem redu seznama s pripono imena v
jeziku programa. Dovoljenih je do 32 gradnikov. Kopije se dodajajo po vrsti do omejitve; za preostale se
prikaže obvestilo. Alt+0, Alt+1, Alt+2 in Alt+3 na analogni uri ali koledarju z uro izberejo velikost glavne
številčnice od najmanjše do največje.

V nastavitvah in časovnem kalkulatorju Ctrl+Tab preklopi na naslednji zavihek, Ctrl+Shift+Tab pa na
prejšnjega.

Ob odpiranju nastavitev prek ikone v območju za obvestila je znova izbran nazadnje izbrani gradnik.

## Razporeditev gradnikov

Razporedi v mrežo ohrani približno ročno razporeditev, pripne središča na najbližje mrežne točke in odpravi prekrivanje. Meni gradnika deluje na njegovem zaslonu, ikona za obvestila pa na vsakem zaslonu posebej. Ponovitev ohrani razporeditev. Dvoklik v Nastavitvah označi gradnik s hitrim svetlomodrim utripanjem; budilka utripa počasneje in rdeče. Izklop Vedno na vrhu pošlje gradnik v ozadje. Na plošči koledarja z uro zgornja povezava vrne koledar na danes, spodnja pa odpre klasične nastavitve datuma in časa Windows. Vključeno pripenjanje pritegne vlečeni gradnik do roba delovnega območja na razdalji petih slikovnih pik. Spreminjanje velikosti ohrani pripetost na isti rob ali par robov.

Plošče koledarja z uro lahko nad spodnjo povezavo prikazujejo obvestila sistema Windows o datumu in času. Možnost **Obvestila o datumu in času** na zavihku **Splošno** je privzeto vklopljena in se shrani za vsako ploščo posebej. Če je ustreznih obvestil več, so prikazana drugo pod drugim kot v sistemu Windows. Če je možnost izklopljena ali ni ustreznih obvestil, plošča ohrani prvotno velikost in razporeditev, brez rezerviranega praznega prostora.

V samostojnem koledarju možnost Vrstica Danes na zavihku Videz ali v meniju pokaže ali skrije spodnjo vrstico.
Pojdi na današnji datum izbere danes in vrne mesečni pogled. Ko se datum spremeni glede na čas gradnika, se
izbira, ki ustreza datumu Danes, premakne na novi dan. Drugi izbrani datumi ostanejo nespremenjeni; datumu
Danes začnejo slediti le, če se ujemajo z današnjim datumom, ko je koledar odprt. Pogled koledarja se ohrani,
oznaka in vrstica Danes pa se vedno posodobita.

## Videz in shranjevanje

Spremembe videza so takoj vidne v predogledu izbranega gradnika. `Privzeti videz` obnovi privzete vrednosti te vrste gradnika. Ob zapiranju nastavitev z neuporabljenimi spremembami se prikaže vprašanje o shranjevanju. Opozorilo je privzeto vklopljeno in ga lahko izklopite na zavihku Program. Digitalne ure ponujajo pisavo, glajenje, barve, neprosojnost, notranji odmik, širino obrobe in prosojno ozadje. Digitalne ure, koledarji in plošče imajo štiri skupne sloge obrob; enojni obrobi lahko določite barvo. Plošča ima ločene pisave zgornje vrstice, časa in spodnje vrstice, vodilno ničlo in izbiro velikosti številčnic. Teme in glajenje se določijo za program in vsak gradnik. Pisavo koledarja po meri lahko uporabljate pri klasičnem videzu sistema Windows ali ko so teme izključene za gradnik. Nastavitve je mogoče izvoziti v XML. Uvoz XML takoj naloži in shrani nastavitve v izbrano shrambo, ne da bi spremenil njeno vrsto. Samodejni XML je %AppData%\FortSoft\CalClock\settings.xml. Zapis XML odstrani ključ HKCU\SOFTWARE\FortSoft\CalClock; shranjevanje v register odstrani samodejni XML.

Glajenje pisave ponuja ClearType, GDI in Brez. Vodilna ničla ponuja »Da« (privzeto), »Ne, ohrani prostor« in »Ne, brez prostora«. »Ne, ohrani prostor« skrije ničlo in rezervira njeno širino v izbrani pisavi; druge števke ostanejo na mestu tudi pri proporcionalnih pisavah. Ure na zaslonu ostanejo sredinsko poravnane z upoštevanjem rezerviranega prostora. Vrstica UTC ima lastno sredinsko poravnavo.

Sloga Windows Standard in Windows Classic zahtevata možnost Onemogoči teme ter veljata samo za Nastavitve,
Pomoč, O programu, Časovni kalkulator in Najdi. Pri privzeti sistemski pisavi Windows Standard uporablja toplo
sivo paleto in Tahoma 8 pt, Windows Classic pa nevtralno sivo paleto in Microsoft Sans Serif 8 pt. Pisava
programa po meri ima prednost. Licenca ohrani pisavo z enako širokimi znaki. Na voljo je glajenje GDI ali
Brez. Shranjeni ClearType začasno nadomesti GDI in se povrne ob izklopu tega sloga. Kadar Windows uporablja
klasični videz, so vse možnosti videza onemogočene in se ne uporabljajo; shranjene izbire se ohranijo.

## Časovni kalkulator

Odprite Časovni kalkulator iz menija poljubnega gradnika ali ikone v območju za obvestila. Časovni interval
izračuna razliko med dvema datumoma in časoma. Okrogle vrednosti v koledarju poudari okrogle vrednosti,
ponavljajoče se števke ter mesečne in letne obletnice od izbranega začetka. Shranjeni datumi in časi omogoča
dodajanje, urejanje, razvrščanje in brisanje datumov in časov z opisom. Datumi in časi se shranijo ločeno v
`%APPDATA%\FortSoft\CalClock\times.xml`. Izvoz nastavitev vključuje te vnose. Uvoz ohrani obstoječe vnose in
preskoči samo vnose z istim trenutkom UTC in povsem enakim celotnim opisom, ne glede na časovni pas prikaza.

Izbira, ki ustreza datumu Danes, sledi trenutnemu datumu v začetnem časovnem pasu tudi po ponovnem odprtju kalkulatorja ali zagonu aplikacije. Drugi izbrani datumi ostanejo nespremenjeni; datumu Danes začnejo slediti le, če se ujemajo z današnjim datumom, ko je koledar odprt. Pogled koledarja se ohrani, oznaka in vrstica Danes pa se vedno posodobita.

Vsak vnos ima svoj časovni pas z istega seznama kot v Nastavitvah. Privzet je trenutni časovni pas Windows.
Shranita se enoličen trenutek UTC in pas prikaza. Sprememba pasu ohrani trenutek. Pri ponovljeni uri izberite
odmik UTC; neobstoječega lokalnega časa ni mogoče shraniti. Ure merijo pretečeni čas, koledarski izračuni pa
uporabljajo začetni pas. Zdaj uporablja sistemski čas Windows brez odmika gradnika, prikazan v izbranem pasu.

Uvoz sprejme tudi ločeno datoteko XML s shranjenimi datumi in časi; združi te zapise brez spreminjanja
nastavitev aplikacije.

Na zavihku Označevanje lahko izberete pravila za označevanje datumov v koledarju. Privzeto so označeni začetni
dan (ničelne vrednosti), okrogle vrednosti, ki se končajo z ničlami, prvih devet polnih tednov ter mesečne in
letne obletnice. Ponavljajoče se števke 1–9 (na primer 11, 111 ali 66, 666) lahko vklopite posamično; privzeto
so izklopljene.

Kliknite glavo stolpca, da shranjene podatke razvrstite po dejanskem časovnem trenutku ali besedilu opisa.
Ponovni klik obrne vrstni red; puščica kaže smer.

Položaj okna, aktivni zavihek, vhodni podatki izračuna in izbire označevanja se shranijo z nastavitvami
programa v register ali XML, odvisno od izbrane shrambe.

Izvoz na zavihku shranjenih datumov in časov shrani samo te vnose v ločen XML. Uvoz na tem zavihku prebere
samo datume in čase tudi iz izvoza nastavitev ter jih združi z obstoječimi vnosi.

## Nastavitve in meniji

Jezik, pisava, glajenje, shramba, zagon z Windows in pripenjanje so skupne nastavitve na zavihku Program. Izklop tem na zavihku Program vpliva na okna Nastavitve, Pomoč, O programu, Časovni kalkulator in Najdi. Vsak gradnik uporablja svojo nastavitev tem. Ob prvem zagonu se jezik izbere po jeziku vmesnika Windows; če ni podprt, se uporabi ameriška angleščina. Jezik, glajenje in teme gradnika vplivajo samo nanj.

Meni gradnika vsebuje ustrezne izbire vidnosti, Vedno na vrhu, sekund, velikosti in kopiranja datuma, nato
Razporedi v mrežo, Časovni kalkulator, Nastavitve, Pomoč, O programu in Izhod. Meni ikone vsebuje oštevilčene
gradnike ter Pokaži vse, Skrij vse in Izklopi ves zvok; sledi ločeni ukaz Razporedi v mrežo. Prikaz ali obnova
postavi gradnik v ospredje brez spremembe Vedno na vrhu. Ponovni zagon aktivira obstoječi primerek in po
potrebi obnovi nazadnje skrite gradnike. Velikosti številčnic in podpora sekundnemu kazalcu so odvisne od
Windows. Budilko in Signal lahko preklopite v meniju; budilka kaže čas in pri delnem tednu izbrane dneve.
Označeni Izklopi zvok ustreza možnosti Zvok izklopljen na zavihku Splošno. Izklopi ves zvok utiša vse
gradnike, ob ponovitvi pa obnovi zvok samo tistim, ki jih je sam utišal. Tipka M na katerem koli gradniku
naredi isto. Vklop budilke brez izbranega dneva odpre njen zavihek Budilka.

## Zvočni časovni signal

Signal sledi vzorcu Greenwich Time Signal (GTS). Zavihek Signal ponuja Časovni signal vključen in intervale 1, 5, 10, 15, 20, 30 ali 60 minut po prikazanem času gradnika. Signal je sprva izključen, izbran pa je enourni interval. Preklop v meniju ohrani interval; čas budilke in interval sta prikazana v oklepajih. Časovna meja upošteva UTC, časovni pas, odmik in NTP. V zadnjih petih sekundah se oglasi pet kratkih piskov, natanko na meji pa dolg. Ob izklopu zvoka se trenutni pisk lahko konča, nadaljnji se izpustijo, po vklopu pa se zasliši šele naslednji načrtovani pisk. Samostojni Koledar nima budilke, časovnega signala ali utišanja.

Pri intervalu 20 minut se signal oglasi ob :00, :20 in :40 po času gradnika. Na zavihku Program Zvok časovnega signala ponuja Vgrajeni generator (privzeto) in Sistemski pisk. Izbira velja za vse gradnike, tudi za signale budilk.

Glasnost časovnega signala kaže raven generatorja v dB. Desni konec je 0 dB, največja nepopačena amplituda sinusoide; tišina je −∞ dB. Privzeto je −18 dB. Preizkusi ob izbiri zvoka začne neprekinjeni predogled, Ustavi preizkus pa ga konča. Preizkusiti je mogoče obe možnosti; preizkus se ne shrani. Držanje drsnika prav tako predvaja predogled do izpusta miške, razen če teče preizkus z gumbom. Predvajanje se začne ob naslednji polni sekundi: kratko vsako sekundo in dolgo ob :00, :05, :10 in tako naprej. Ob ustavitvi se trenutni pisk konča. Upoštevane so tudi stotinke odmikov. Prekrivajoči se toni trajajo neprekinjeno do konca zadnjega prekrivanja na istem zvočnem izhodu.

**Zvočni izhod**

**Zvočni izhod** na zavihku **Signal** izbere napravo za redne časovne signale vsakega gradnika, ki podpira zvok.
Časovni pas, odmik in interval gradnika ostanejo nespremenjeni. Izbira generatorja in glasnost signala sta še vedno
skupni za ves program na zavihku **Program**. Pri možnosti **Sistemski pisk** je polje sivo in kaže privzeto napravo Windows, prejšnja izbira pa ostane shranjena; **Vgrajeni generator** ga znova omogoči. Windows Vista generator uporablja
samodejno.

**Privzeta naprava Windows** sledi trenutnemu privzetemu izhodu sistema Windows. Izrecno izbrana naprava ostane
izbrana tudi po odklopu in je prikazana kot **Naprava ni na voljo**; njeni signali ostanejo neslišni, dokler ni na
voljo ali izberete drugega izhoda. Seznam naprav se osveži ob odpiranju. Izbira se za vsak gradnik posebej shrani v
register ali nastavitve XML.

Signali se samodejno združujejo za vsak izhod posebej. Izrecno izbrana naprava in možnost Privzeta naprava
Windows, ki kaže na isto napravo, uporabljata en izhod. Različne naprave delujejo neodvisno; ohranijo se
sinusni val, zveznost faze ter začetek in konec tonov pri ničli. Zvočni izhod preizkusa na zavihku Program
shrani napravo za preizkuse generatorja in predposlušanje glasnosti. Pri sistemskem pisku je ta seznam onemogočen in kaže privzeto napravo Windows; shranjena izbira se ohrani.
Zvok budilke in piski pred budilko uporabljajo privzeti izhod Windows. Z rednimi signali na istem izhodu se združijo samo piski pred budilko.

## Dodatne ure

Koledar z uro lahko na zavihku Splošno prikaže do dve dodatni uri z lastnima imenoma in časovnima pasovoma. Vsaka nato kaže tudi svoj krajevni dan v tednu. Velikost številčnice izberete posebej na zavihku Videz ali v njenem kontekstnem meniju. Dodatne ure nimajo sekundnega kazalca. Dodajanje, odstranjevanje in spreminjanje velikosti ohrani pripetost gradnika na robove delovnega območja.

Sekundni kazalec preklopi le dvoklik neposredno na glavno številčnico. Meniji dodatnih ur vsebujejo le velikosti. Dodatne ure uporabljajo jezik, obliko časa, pisave in odmik gradnika; njihov digitalni čas ne kaže sekund.

## Oblika časa in časovni pasovi

Oblika časa na zavihku Splošno ponuja Glede na jezik (privzeto), 12 ur in 24 ur. Privzeta možnost sledi jeziku gradnika, ročna izbira pa ostane tudi po spremembi jezika. Ločila in časovne oznake sledijo jeziku. AM/PM je privzeto označen in določa le prikaz oznake v 12-urnem načinu. Če jezik nima svoje oznake, se uporabi AM/PM. Ure na zaslonu jo kažejo v ločeni vrstici pod časom. UTC vedno uporablja 24-urni prikaz. Imenovani pasovi sledijo krajevnemu času in poletnemu času; odmik ob imenu velja za trenutni datum. Samostojne izbire UTC so stalni odmiki od -12:00 do +14:00 v korakih po 15 minut brez poletnega časa.

Novi gradniki privzeto uporabljajo **Trenutni časovni pas sistema Windows**, ki sledi trenutnemu časovnemu pasu sistema Windows in nastavitvi samodejnega poletnega časa. Obstoječi gradniki ohranijo izbrane pasove. Ta možnost določa časovni pas; skupni vir časa Windows ali NTP ostane neodvisen.

Odmik gradnika se prišteje času UTC pred pretvorbo v njegov časovni pas, zato premakne tudi trenutek prehoda na poletni ali standardni čas. Ura, ki prehiteva za deset sekund, preide deset sekund prej; ura, ki zaostaja za deset sekund, preide deset sekund pozneje. Kazalci, digitalni prikaz, datumi koledarja, budilke in časovni signali uporabljajo tako dobljeni čas.

## Vir časa

Zavihek Čas izbere sistemski čas Windows ali strežnike NTP za celoten program. NTP spremeni le čas CalClocka, ure Windows nikoli. Do prvega veljavnega odgovora se uporablja sistemski čas. NTP je privzet. Samodejni nabor glede na regijo izbere češke in slovaške strežnike, PTB za Evropo ali svetovni nabor. Meritve se filtrirajo po omrežni zakasnitvi in odstopanjih. Sinhroniziraj zdaj takoj sproži novo meritev.

Po sinhronizaciji ura CalClock teče neodvisno od poznejših sprememb sistemske ure Windows. Ob izgubi povezave ali menjavi strežnikov teče od zadnje veljavne sinhronizacije do novega odgovora; stanje se ohrani do zaprtja programa.

Po uspešni sinhronizaciji NTP se samodejna preverjanja izvajajo vsako uro ob HH:00:10. Neuspešni poskusi se
ponovijo po 1 minuti do prve uspešne sinhronizacije v trenutni seji, nato pa po 10 minutah. Ročna
sinhronizacija se začne takoj.

## Dnevnik sinhronizacije NTP

Zavihek Čas beleži poizvedbe strežnikom NTP od zagona programa. Zapis vsebuje datum in krajevni čas računalnika, strežnik in stanje. OK označuje veljaven odgovor s θ kot odmikom od ure Windows. ERR navede razlog in morebitno kodo napake. Zadnji zapis skupine poizvedb vsebuje tudi skupni odmik Θ, če so na voljo uporabne meritve.

Odmiki so v milisekundah s štirimi decimalnimi mesti. Pozitivna vrednost pomeni, da je strežnik pred uro Windows, negativna pa za njo. Θ upošteva sprejete meritve in je prikazan tudi v stanju sinhronizacije. Shrani dnevnik izvozi zapise v CSV z odmiki in podrobnostmi napak. Zapisi se ne ohranijo med zagoni; pred izhodom jih shranite, če jih želite obdržati.

## Ura na zaslonu

Digitalna ura lahko zapolni enega ali več zaslonov in po potrebi zatemni druge. Velikost pisave je odstotek višine zaslona; nastavljivi so tudi pisava, glajenje, barve in notranji odmik. UTC je lahko v ločeni vrstici. Privzet je bel napis na črni podlagi. Med odprtimi Nastavitvami je ura majhen premakljiv predogled z razmerjem stranic izbranega zaslona; njegov položaj se shrani. Razporeditev v mrežo tega gradnika ne premika. Esc skrije uro in odstrani zatemnitev tudi med odprtimi Nastavitvami.

Kazalec se po kratki nedejavnosti nad uro na zaslonu ali zatemnjenimi zasloni skrije in ob premiku miške spet pokaže. Nad majhnim predogledom ostane viden.

## Gradnja in pakiranje

Potrebujete Microsoft Visual Studio z orodji MSVC v145 in Windows SDK. Odprite `CalClock.slnx`, izberite `Release | x86` in zgradite rešitev. Izvedljiva datoteka nastane v `Release\CalClock.exe`. Podprta je samo konfiguracija Win32/x86, ker povezava s kontrolnikom ure Windows zahteva združljivost z x86.

Med gradnjo se ikona aplikacije in zapakirana knjižnica ustvarita iz `CalClock/Resources/Resources.dll` v
vmesnem imeniku. Oba vira se vključita pri prevajanju prek razdelka `TEXTINCLUDE 3` datoteke `CalClock.rc`,
zato lahko urejevalnik virov v Visual Studiu odpre pogovorna okna brez ustvarjenih datotek, tudi po čiščenju
rezultatov gradnje.

Pri gradnji se iz `CalClock/Resources/Bell.zip` razširi tudi šest zvokov zvonca in vključi v izvršljivo
datoteko.

Ob zagonu se vdelana knjižnica razpakira neposredno v `%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll`. Če
enaka knjižnica že obstaja, se uporabi znova.

Po gradnji zaženite `.\PackageRelease.ps1`, da ustvarite arhiv `CalClock-<version>-win32.zip`. Različica se prebere iz `Release\CalClock.exe`. Arhiv vsebuje `CalClock.exe` in `license.txt` neposredno v korenu. Izbirne parametre za podpisovanje `-SignerName`, `-SignToolPath` in `-TimestampServer` podate ob zagonu. Obstoječi veljavni podpis Authenticode se preveri in se ne nadomesti. Prejšnji arhivi ZIP programa CalClock se odstranijo na začetku vsakega zagona. Napaka pri podpisovanju ali preverjanju ustavi pakiranje.

Privzete vrednosti parametrov podpisovanja se berejo tudi iz uporabniških okoljskih spremenljivk sistema Windows:
`BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, `BUILD_TIMESTAMP_SERVER`. Izrecno podani
argumenti ukazne vrstice imajo prednost.

## Iskanje v pomoči in licenci

V pomoči in licenci v oknu O programu Ctrl+F odpre iskanje. F3 najde naslednji zadetek, Shift+F3 pa
prejšnjega. Podprti so razlikovanje velikih in malih črk, cele besede, začetki in konci vrstic, iskanje nazaj
ter regularni izrazi. Zgodovina ohrani zadnjih 30 iskanj trenutne seje.

## Tiskanje pomoči in licence

V pomoči ali besedilu licence v oknu O programu Ctrl+P natisne celotno besedilo. Windows 11 uporablja sodobno
pogovorno okno za tiskanje; starejše različice Windows, zagon s skrbniškimi pravicami ali neuspešno odpiranje
sodobnega okna uporabljajo klasično okno.

## Videz aplikacije

Na zavihku Program možnost Druga ikona za obvestila omogoči Retro ikona v območju za obvestila. Obe možnosti
spremenita samo ikono za obvestila po Uporabi ali Shrani.

Videz oken: Sistemski; Glave Windows Basic; Glave Windows Standard; Glave Windows Classic; Windows Standard;
Windows Classic. Vse tri možnosti naslovne vrstice delujejo s temami kontrolnikov ali brez njih. Sistemsko
uveljavi Onemogoči teme za celotno okno. Naslovni vrstici Windows Standard in Windows Classic spremenita
pisavo in preliv ozadja; naslovni gumbi in 3D okvir ohranijo sistemske barve. Velikost teh naslovov ostane 10
pt; privzetih 8 pt velja samo za notranje kontrolnike. Oba celotna sloga zahtevata izključene teme.

## Licenca

CalClock je na voljo pod [licenco MIT](../license.txt).

Copyright © Petr Červinka — FortSoft 2026

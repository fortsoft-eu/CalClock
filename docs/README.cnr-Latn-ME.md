# CalClock

[Čeština](README.cs-CZ.md) · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · [Français](README.fr-FR.md) · [Español](README.es-ES.md) · [Italiano](README.it-IT.md) · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · [Slovenčina](README.sk-SK.md) · [Dansk](README.da-DK.md) · [Suomi](README.fi-FI.md) · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · [Svenska](README.sv-SE.md) · [Türkçe](README.tr-TR.md) · [Eesti](README.et-EE.md) · [Gaeilge](README.ga-IE.md) · [Lietuvių](README.lt-LT.md) · [Latviešu](README.lv-LV.md) · [Magyar](README.hu-HU.md) · [Malti](README.mt-MT.md) · [Nederlands](README.nl-NL.md) · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · [Slovenščina](README.sl-SI.md) · **Crnogorski** · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

CalClock je izvorna aplikacija Win32/x86 za Windows Vista i novije verzije, sa nezavisno podesivim plutajućim satovima i kalendarima. Radi u oblasti za obavještenja. Podržava do 32 vidžeta i 36 jezičkih varijanti; jezik programa i svakog vidžeta bira se zasebno.

Analogni satovi koriste sistemsku kontrolu Windowsa `ClockWndMain`, uz automatsko otkrivanje dostupnih
veličina i podrške za sekundaru. Ako izabrana veličina ne podržava sekundaru, komanda Sekunde je onemogućena,
ali se sačuvani izbor zadržava za drugu podržanu veličinu.

## Prvi koraci

Raspakujte `CalClock.exe` i `license.txt` iz ZIP paketa u fasciklu i pokrenite `CalClock.exe`. Instalacija i
administratorska prava nijesu potrebni. Za izlaz izaberite Izlaz iz menija ikone u oblasti obavještenja.

## Upravljanje

Povucite sat ili panel lijevim tasterom miša. Samostalni kalendar se pomjera preko slobodne površine. Desni klik na vidžet ili ikonu u oblasti za obavještenja otvara meni. Lijevi klik na ikonu skriva vidljive vidžete; ako su svi skriveni, vraća samo posljednje skrivene.

## Vidžeti i podešavanja

U Podešavanjima možete dodavati, uklanjati i duplirati analogne i digitalne satove, kalendare, panele kalendara sa satom i satove na monitoru. Svaki vidžet ima sopstvenu vidljivost, režim Uvijek na vrhu, jezik, vremensku zonu i pomak u obliku [-]HH:mm:ss.ff. Veličine analognih satova i satova na panelu biraju se posebno. Digitalni satovi podržavaju sekunde, vodeću nulu, font, boje, neprozirnost i providnu pozadinu. Kalendar podržava brojeve nedjelja i nedjelju kao prvi dan i koristi jezik vidžeta.

## Alarm i prečice

Satovi i paneli podržavaju alarm. Program sam pušta zvučnu datoteku jednom ili neprekidno, u zavisnosti od ponavljanja. Ostale datoteke i naredbe predaje Windows-u. Klik na brojčanik ili prikaz aktivnog alarma, Zaustavi alarm ili Esc zaustavljaju indikaciju i zvuk programa. Dvoklik na brojčanik ili digitalni prikaz prebacuje sekunde. F1 otvara pomoć, B Podešavanja, a Esc skriva vidžet ako ne zaustavlja alarm. Položaji vidžeta čuvaju se poslije pomjeranja, položaji dijaloga pri zatvaranju, a podešavanja u izabranom skladištu. Ponovno pokretanje aktivira postojeću instancu. Sačuvano priljepljivanje vidžeta uz ivice radne površine zadržava se i nakon ponovnog pokretanja programa.

## Unos vremena i radnje alarma

Vrijeme alarma prihvata HH:mm sa dvotačkom, tačkom, razmakom ili drugim razdvajačem, a može i bez njega. Jedna
ili dvije cifre znače sate, tri ili četiri sate i minute: 7, 12, 730, 0730 ili 7:30. Po napuštanju polja
vrijednost se pretvara u HH:mm. Pomak se čita zdesna, počev od sekundi: 2 znači 00:00:02.00, 230 i 0230 znače
00:02:30.00, a 12345 znači 01:23:45.00. Sa razdvajačima dvije grupe su minuti i sekunde, tri sati, minuti i
sekunde, a četvrta sadrži stotinke; dozvoljen je predznak. Dani ispod Alarm uključen određuju dane pokretanja;
podrazumijevano su izabrani svi. Redoslijed prati jezik programa, a promjena jezika ne mijenja sačuvane dane.
Alarm prikazuje skriveni vidžet i dovodi ga ispred drugih prozora bez trajne promjene Uvijek na vrhu. Pusti
vremenski signal počinje prvi kratak ton pet sekundi prije alarma. Postavka je nezavisna od kartice Signal;
istovremene sekvence se spajaju. Testiraj uključuje treperenje brojčanika ili okvira i provjerava datoteku,
naredbu, zvuk, HTTP/HTTPS adresu udaljene skripte. Test ne pušta zvučne signale prije alarma. Zaustavljanje
testa zaustavlja njegov unutrašnji zvuk i vizuelnu signalizaciju; zaustavljanje alarma zaustavlja njegov
unutrašnji zvuk. Isključivanje zvuka ne prekida reprodukciju: ona se nastavlja nečujno i ponovo se čuje nakon
uključivanja. Naredbe i udaljene skripte ostaju aktivne.

Zvučni signali alarma planiraju se prema stvarnom trenutku sljedećeg alarma nakon pretvaranja vremenske zone i primjene pomaka vidžeta. Počinju pet stvarnih sekundi prije tog trenutka, čak i kada prikazani sat skoči direktno na vrijeme alarma. Vrijeme alarma preskočeno u proljeće ne pokreće ni alarm ni njegove signale. Tokom sata ponovljenog u jesen alarm i njegovi signali oglašavaju se samo jednom za isti datum i podešeno vrijeme.

Ako CalClock ostane pokrenut, poslije spavanja, hibernacije ili kašnjenja obrade svaki vidžet jednom pokreće svoj posljednji propušteni alarm, uključujući podešene radnje. Ponovno pokretanje CalClocka ne nadoknađuje stare alarme; propušteni vremenski signali i zvučni signali prije alarma ne puštaju se naknadno. „Probudi računar radi alarma“ je podrazumijevano isključeno i zahtijeva pokrenut CalClock i podršku Windowsa i hardvera; sporo buđenje može onemogućiti pravovremene signale prije alarma.

Kada je alarm isključen, ostale kontrole na kartici Alarm nijesu dostupne, ali podešene vrijednosti ostaju sačuvane. Test je dostupan kada je alarm uključen, opcija Pokreni datoteku ili naredbu označena i datoteka ili naredba unesena.

Klizač Jačina zvuka na kartici Alarm podešava unutrašnju reprodukciju za taj vidžet. Podrazumijevanih −18 dB čuva izvorni nivo datoteke (100%). Pomjeranje udesno pojačava zvuk; najvećih 0 dB odgovara približno 794%. −∞ dB je tišina. Promjene se čuju i tokom testa. MIDI i datoteke koje ne mogu da se dekodiraju i puštaju se rezervnim načinom ograničeni su na 100%.

**Reprodukuj ugrađeno zvono**: Na kartici Alarm ova opcija uključuje šest ugrađenih zvona. Podrazumijevano je
Elektronsko zvono 1 (Bell3.mp3). Zvonjenje počinje odmah i ponavlja se svakih pet sekundi dok se alarm ne
zaustavi. Test pušta jedno zvono. Poseban klizač glasnoće ispod liste koristi istu dB skalu kao reprodukcija
datoteka i djeluje tokom testa. Uključivanje, izbor i glasnoća čuvaju se za svaki vidžet. Isključivanje zvuka
važi i za zvono.

## Izbor, tasteri i kopiranje datuma

`Ctrl+A` bira sve vidžete na listi podešavanja. Podešavanja pamte posljednju otvorenu karticu, a Dodaj
posljednju dodatu vrstu. Ukloni ili Del uklanja sve izabrane stavke po primjeni promjena. Dvoklik stavke
prikazuje skriveni vidžet, označava Vidljivo i nakratko osvjetljava vidžet. Podešavanja iz menija vidžeta
biraju taj vidžet u spisku. Klik na dan kalendara bira datum i kopira ga u ostavu; svaki kalendar ima
sopstveni oblik u Podešavanjima i meniju. Sva 33 oblika su dostupna u svakom jeziku; tekstualni nazivi i
podrazumijevani Kratak datum prate jezik vidžeta. Insert prebacuje izbor trenutne stavke i pomjera pokazivač
spiska red niže. Ctrl+C kopira izabrane vidžete, Ctrl+V dodaje kopije redom spiska sa nastavkom naziva na
jeziku programa. Dozvoljena su najviše 32 vidžeta. Kopije se dodaju redom do ograničenja, a za preostale se
prikazuje obavještenje. Alt+0, Alt+1, Alt+2 i Alt+3 na analognom satu ili kalendaru sa satom biraju veličinu
glavnog brojčanika od najmanje do najveće.

U podešavanjima i kalkulatoru vremena Ctrl+Tab prelazi na sljedeću karticu, a Ctrl+Shift+Tab na prethodnu.

Otvaranje podešavanja preko ikone u oblasti za obavještenja ponovo bira posljednji izabrani vidžet.

## Raspored vidžeta

Rasporedi u mrežu čuva približan ručni raspored, priljepljuje središta uz najbliže tačke mreže i uklanja preklapanja. Meni vidžeta djeluje na njegov monitor, ikona za obavještenja na svaki monitor posebno. Ponavljanje čuva raspored. Dvoklik u Podešavanjima označava vidžet brzim svijetloplavim treperenjem; alarm treperi sporije i crveno. Isključivanje Uvijek na vrhu šalje vidžet iza ostalih prozora. Gornja veza na panelu vraća kalendar na danas, donja otvara klasična podešavanja datuma i vremena Windows-a. Uključeno priljepljivanje privlači pomjerani vidžet uz ivicu radne površine sa razdaljine do pet piksela. Promjena veličine čuva vezu sa istom ivicom ili parom ivica.

Paneli kalendara sa satom mogu iznad donje veze prikazivati obavještenja Windowsa o datumu i vremenu. Opcija **Obavještenja o datumu i vremenu** na kartici **Opšte** podrazumijevano je uključena i čuva se zasebno za svaki panel. Ako je primjenjivo više obavještenja, prikazuju se jedno ispod drugog kao u Windowsu. Kada je opcija isključena ili nema primjenjivih obavještenja, panel zadržava izvornu veličinu i raspored, bez rezervisanja praznog prostora.

U samostalnom kalendaru Red Danas na kartici Izgled ili u meniju prikazuje ili skriva donji red. Idi na
današnji datum bira danas i vraća mjesečni prikaz. Kada se datum promijeni prema vremenu vidžeta, izbor koji
odgovara datumu Danas prelazi na novi dan. Ostali izabrani datumi ostaju nepromijenjeni; počinju pratiti Danas
samo ako se poklope s današnjim datumom dok je kalendar otvoren. Prikaz kalendara se zadržava, a oznaka i red
Danas uvijek se ažuriraju.

## Izgled i čuvanje

Promjene izgleda odmah se vide u pregledu izabranog vidžeta. `Podrazumijevani izgled` vraća podrazumijevane vrijednosti za tu vrstu vidžeta. Pri zatvaranju podešavanja s neprimijenjenim promjenama pojavljuje se pitanje o njihovom čuvanju. Upozorenje je podrazumijevano uključeno i može se isključiti na kartici Program. Digitalni satovi nude font, umekšavanje, boje, neprozirnost, unutrašnji razmak, širinu okvira i providnu pozadinu. Digitalni satovi, kalendari i paneli dijele četiri stila okvira; jednostrukom okviru može se birati boja. Panel ima zasebne fontove za gornji red, vrijeme i donji red, vodeću nulu i izbor veličine brojčanika. Teme i umekšavanje zadaju se za program i svaki vidžet. Prilagođeni fontovi kalendara podržani su uz klasični izgled Windows-a ili kada su teme isključene za vidžet. Podešavanja se mogu izvesti u XML. Uvoz XML-a odmah učitava i čuva podešavanja u izabranom skladištu bez promjene njegove vrste. Automatski XML je %AppData%\FortSoft\CalClock\settings.xml. Po zapisivanju XML-a uklanja se ključ HKCU\SOFTWARE\FortSoft\CalClock; čuvanje u registru uklanja automatski XML.

Umekšavanje fonta nudi ClearType, GDI i Nema. Vodeća nula nudi „Da” (podrazumijevano), „Ne, zadrži razmak” i „Ne, bez razmaka”. „Ne, zadrži razmak” skriva nulu, ali čuva njenu širinu u izabranom fontu; ostale cifre zadržavaju položaje i kod proporcionalnih fontova. Satovi na monitoru ostaju centrirani sa uračunatim razmakom. Red UTC ima sopstveno centriranje.

Stilovi Windows Standard i Windows Classic zahtijevaju opciju Onemogući teme i važe samo za Podešavanja,
Pomoć, O programu, Kalkulator vremena i Pronađi. Uz podrazumijevani sistemski font Windows Standard koristi
toplu sivu paletu i Tahoma 8 pt, a Windows Classic neutralnu sivu paletu i Microsoft Sans Serif 8 pt.
Prilagođeni font programa ima prednost. Licenca zadržava font jednake širine znakova. Dostupno je umekšavanje
GDI ili Nema. Sačuvani ClearType privremeno se zamjenjuje s GDI i vraća nakon isključivanja ovog stila. Kada
Windows koristi klasični izgled, sve opcije izgleda su nedostupne i ne primjenjuju se; sačuvani izbori ostaju
nepromijenjeni.

## Kalkulator vremena

Otvorite Kalkulator vremena iz menija bilo kojeg vidžeta ili ikone u oblasti obavještenja. Vremenski interval
računa razliku između dva datuma i vremena. Okrugle vrijednosti ističe u kalendaru okrugle vrijednosti,
ponovljene cifre te datume navršenih mjeseci i godina od izabranog početka. Sačuvani datumi i vremena
omogućava dodavanje, uređivanje, sortiranje i brisanje datuma i vremena s opisom. Datumi i vremena čuvaju se
odvojeno u `%APPDATA%\FortSoft\CalClock\times.xml`. Izvoz podešavanja uključuje ove stavke. Uvoz zadržava
postojeće stavke i preskače samo stavke s istim trenutkom u UTC-u i identičnim potpunim opisom, bez obzira na
vremensku zonu prikaza.

Izbor koji odgovara datumu Danas prati trenutni datum u početnoj vremenskoj zoni i nakon ponovnog otvaranja kalkulatora ili pokretanja aplikacije. Ostali izabrani datumi ostaju nepromijenjeni; počinju pratiti Danas samo ako se poklope s današnjim datumom dok je kalendar otvoren. Prikaz kalendara se zadržava, a oznaka i red Danas uvijek se ažuriraju.

Svaki unos ima svoju vremensku zonu sa iste liste kao u Podešavanjima. Podrazumijevana je trenutna zona
Windowsa. Čuvaju se jednoznačan UTC trenutak i zona prikaza. Promjena zone zadržava trenutak. Za ponovljeni
sat izaberite UTC pomak; nepostojeće lokalno vrijeme nije moguće sačuvati. Sati mjere proteklo vrijeme, a
kalendarski proračuni koriste početnu zonu. Sada koristi sistemsko vrijeme Windowsa bez pomaka vidžeta,
prikazano u izabranoj zoni.

Uvoz prihvata i zasebnu XML datoteku sa sačuvanim datumima i vremenima; spaja te zapise bez promjene
podešavanja aplikacije.

Na kartici Isticanje možete izabrati pravila za isticanje datuma u kalendaru. Podrazumijevano se ističu
početni dan (nulte vrijednosti), okrugle vrijednosti koje se završavaju nulama, prvih devet punih sedmica te
mjesečne i godišnje godišnjice. Ponavljajuće cifre 1–9 (na primjer 11, 111 ili 66, 666) mogu se uključiti
pojedinačno i podrazumijevano su isključene.

Kliknite zaglavlje kolone da sortirate sačuvane podatke prema stvarnom trenutku ili tekstu opisa. Ponovni klik
obrće redosljed; strelica pokazuje smjer.

Položaj prozora, aktivna kartica, ulazni podaci proračuna i izbori isticanja čuvaju se s podešavanjima
aplikacije u registru ili XML-u, prema izabranom skladištu.

Izvoz na kartici sačuvanih datuma i vremena čuva samo te zapise u zaseban XML. Uvoz na ovoj kartici čita samo
datume i vremena, čak i iz izvoza podešavanja, i spaja ih s postojećim zapisima.

## Podešavanja i meniji

Jezik programa, font, umekšavanje, skladište, pokretanje uz Windows i priljepljivanje su zajedničke postavke na kartici Program. Isključivanje tema na kartici Program utiče na prozore Podešavanja, Pomoć, O programu, Kalkulator vremena i Pronađi. Svaki vidžet koristi sopstvenu postavku tema. Pri prvom pokretanju bira se jezik interfejsa Windows-a; ako nije podržan, koristi se američki engleski. Jezik, umekšavanje i teme vidžeta utiču samo na njega.

Meni vidžeta sadrži primjenjive postavke vidljivosti, Uvijek na vrhu, sekundi, veličine i kopiranja datuma,
zatim Rasporedi u mrežu, Kalkulator vremena, Podešavanja, Pomoć, O programu i Izlaz. Meni ikone navodi
numerisane vidžete, Prikaži sve, Sakrij sve i Isključi sav zvuk, pa odvojeno Rasporedi u mrežu. Prikaz ili
vraćanje dovodi vidžet naprijed bez promjene Uvijek na vrhu. Ponovni start aktivira postojeću instancu i po
potrebi vraća posljednje skrivene vidžete. Veličine brojčanika i sekundna kazaljka zavise od Windows-a. Alarm
i Signal prebacuju se i iz menija; Alarm pokazuje vrijeme i aktivne dane kada nije izabrana cijela nedjelja.
Označeno Isključi zvuk odgovara opciji Zvuk isključen na kartici Opšte. Isključi sav zvuk isključuje zvuk svih
vidžeta, a ponovljena radnja vraća zvuk samo onima koje je sama isključila. M na svakom vidžetu radi isto.
Uključivanje alarma bez izabranih dana otvara njegovu karticu Alarm.

## Zvučni vremenski signal

Signal prati obrazac Greenwich Time Signal (GTS). Kartica Signal ima Vremenski signal uključen i intervale 1, 5, 10, 15, 20, 30 ili 60 minuta prema vremenu vidžeta. Signal je prvobitno isključen, a izabran je jednočasovni interval. Prebacivanje u meniju čuva interval; vrijeme alarma i interval prikazani su u zagradama. Granica prati UTC, vremensku zonu, pomak i NTP. Pet kratkih tonova obilježava posljednjih pet sekundi, dugi tačnu granicu. Poslije isključivanja zvuka trenutni ton može da završi; sljedeći se preskaču, a nakon uključivanja čuje se tek sljedeći planirani ton. Samostalni Kalendar nema alarm, vremenski signal ni isključivanje zvuka.

Pri intervalu 20 minuta signal se čuje na :00, :20 i :40 po vremenu vidžeta. Na kartici Program Zvuk vremenskog signala nudi Ugrađeni generator (podrazumijevano) i Sistemski zvučni signal. Izbor važi za sve vidžete, uključujući signale alarma.

Jačina vremenskog signala pokazuje nivo generatora u dB. Desni kraj je 0 dB, najveća neizobličena amplituda sinusoide; tišina je −∞ dB. Podrazumijevano je −18 dB. Testiraj pored izbora zvuka pokreće neprekidan probni zvuk, Zaustavi test ga završava. Obje vrste zvuka mogu se testirati; test se ne čuva. Držanje klizača takođe pušta probni zvuk do otpuštanja miša, osim ako traje test dugmetom. Reprodukcija počinje na sljedećoj cijeloj sekundi: kratak ton svake sekunde i dugi na :00, :05, :10 i tako dalje. Zaustavljanje dopušta da trenutni ton završi. Uračunavaju se i stotinke pomaka. Tonovi koji se preklapaju zvuče neprekidno do kraja posljednjeg preklapanja na istom audio izlazu.

**Audio izlaz**

**Audio izlaz** na kartici **Signal** bira uređaj za redovne vremenske signale svakog vidžeta koji podržava zvuk.
Vremenska zona, pomjeraj i interval vidžeta ostaju nepromijenjeni. Izbor generatora i jačina signala i dalje su
zajednički za cio program na kartici **Program**. Uz **Sistemski zvučni signal**, polje je zasivljeno i prikazuje podrazumijevani Windows uređaj, dok prethodno izabrani uređaj ostaje sačuvan; **Ugrađeni generator** ga ponovo omogućava. Windows Vista
automatski koristi generator.

**Podrazumijevani Windows uređaj** prati trenutni podrazumijevani izlaz Windowsa. Izričito izabrani uređaj ostaje
izabran poslije isključivanja i prikazuje se kao **Uređaj nije dostupan**; njegovi signali ostaju nečujni dok ne
postane dostupan ili se izabere drugi izlaz. Spisak uređaja osvježava se pri otvaranju. Izbor se čuva zasebno za svaki
vidžet u registru ili XML podešavanjima.

Signali se automatski spajaju za svaki izlaz. Izričito izabrani uređaj i Podrazumijevani Windows uređaj koji
upućuje na isti uređaj dijele jedan izlaz. Različiti uređaji rade nezavisno; sinusni talas, kontinuitet faze
te početak i završetak tonova u nuli ostaju očuvani. Zvučni izlaz testa na kartici Program pamti uređaj za
testove generatora i pregled jačine zvuka. Uz sistemski zvučni signal ovaj spisak je onemogućen i prikazuje podrazumijevani Windows uređaj; sačuvani izbor ostaje nepromijenjen. Zvuk alarma i zvučni signali prije alarma koriste podrazumijevani izlaz Windowsa. S redovnim signalima na istom izlazu spajaju se samo signali prije alarma.

## Dodatni satovi

Kalendar sa satom na kartici Opšte može prikazati do dva dodatna sata sa sopstvenim nazivima i vremenskim zonama. Svaki tada pokazuje i lokalni dan nedjelje. Veličina brojčanika bira se posebno na kartici Izgled ili u njegovom kontekstnom meniju. Dodatni satovi nemaju sekundnu kazaljku. Dodavanje, uklanjanje i promjena veličine čuvaju priljepljivanje uz ivice radne površine.

Samo dvoklik neposredno na glavni brojčanik prebacuje njegovu sekundnu kazaljku. Meniji dodatnih satova sadrže samo veličine. Oni dijele jezik, oblik vremena, fontove i pomak vidžeta; njihov digitalni prikaz nema sekunde.

## Oblik vremena i vremenske zone

Oblik vremena na kartici Opšte nudi Prema jeziku (podrazumijevano), 12 sati i 24 sata. Prva opcija prati jezik, a ručni izbor ostaje nakon njegove promjene. Razdvajači i oznake vremena prate jezik vidžeta. AM/PM je prvobitno uključen i upravlja samo oznakom u 12-časovnom režimu; ako jezik nema sopstvene oznake, koristi se AM/PM. Satovi na monitoru prikazuju oznaku u zasebnom redu ispod vremena. UTC uvijek koristi 24-časovni prikaz. Imenovane zone prate lokalno i ljetnje računanje vremena; pomak uz naziv važi za trenutni datum. Zasebne stavke UTC su stalni pomaci od -12:00 do +14:00 u koracima od 15 minuta bez ljetnjeg računanja vremena.

Novi vidžeti podrazumijevano koriste **Trenutna vremenska zona Windowsa**, koja prati trenutnu vremensku zonu Windowsa i podešavanje automatskog ljetnjeg računanja vremena. Postojeći vidžeti zadržavaju izabrane zone. Ova opcija određuje vremensku zonu; zajednički izvor vremena Windows ili NTP ostaje nezavisan.

Vremenski pomak vidžeta primjenjuje se na UTC prije pretvaranja u njegovu vremensku zonu, pa pomjera i trenutak prelaska na ljetnje ili standardno vrijeme. Sat pomjeren deset sekundi unaprijed prelazi deset sekundi ranije; sat koji kasni deset sekundi prelazi deset sekundi kasnije. Kazaljke, digitalni prikaz, datumi kalendara, alarmi i vremenski signali koriste tako dobijeno vrijeme.

## Izvor vremena

Kartica Vrijeme bira sistemsko vrijeme Windows-a ili NTP servere za cijeli program. NTP mijenja samo prikaz CalClock-a; sat Windows-a se nikada ne mijenja. Do prvog ispravnog odgovora koristi se sistemsko vrijeme. NTP je podrazumijevan. Automatska grupa prema regionu sistema bira češke i slovačke servere, PTB za Evropu ili globalni skup. Mjerenja se filtriraju prema mrežnom kašnjenju i odstupanjima od ostalih odgovora. Sinhronizuj sada odmah počinje novo mjerenje.

Poslije sinhronizacije sat CalClock-a nastavlja nezavisno od kasnijih promjena sistemskog vremena Windows-a. Pri gubitku veze ili promjeni servera nastavlja od posljednje ispravne sinhronizacije do novog odgovora; stanje se čuva do zatvaranja programa.

Nakon uspješne NTP sinhronizacije automatske provjere se obavljaju svakog sata u HH:00:10. Neuspjeli pokušaji
se ponavljaju nakon 1 minuta do prve uspješne sinhronizacije u tekućoj sesiji, a zatim nakon 10 minuta. Ručna
sinhronizacija počinje odmah.

## Dnevnik NTP sinhronizacije

Kartica Vrijeme bilježi upite NTP serverima od pokretanja programa. Zapis sadrži datum i lokalno vrijeme računara, server i stanje. OK označava ispravan odgovor; θ njegovo odstupanje od sistemskog vremena Windows-a. ERR navodi uzrok i eventualnu šifru greške. Posljednji zapis grupe upita pokazuje i objedinjeno odstupanje Θ kada postoje upotrebljiva mjerenja.

Odstupanja su u milisekundama sa četiri decimale. Pozitivna vrijednost znači da je server ispred Windows-a, negativna da kasni. Θ se zasniva na prihvaćenim mjerenjima i vidi se i u stanju sinhronizacije. Sačuvaj dnevnik izvozi zapise u CSV sa odstupanjima i detaljima grešaka. Zapisi se ne čuvaju između pokretanja; sačuvajte ih prije izlaska ako želite da ostanu.

## Sat na monitoru

Digitalni sat može popuniti jedan ili više monitora i zatamniti ostale. Veličina fonta zadaje se kao procenat visine monitora; podešavaju se i font, umekšavanje, boje i unutrašnji razmak. UTC može biti u zasebnom redu. Podrazumijevan je bijeli tekst na crnoj pozadini. Dok su Podešavanja otvorena, sat je mali pokretni pregled sa odnosom stranica monitora; njegov položaj se čuva. Rasporedi u mrežu ne premješta tu vrstu vidžeta. Esc skriva sat i uklanja zatamnjenje i kada su Podešavanja otvorena.

Pokazivač miša skriva se poslije kratke neaktivnosti iznad sata na monitoru i zatamnjenih monitora, a pojavljuje pri pomjeranju miša. Iznad malog pregleda ostaje vidljiv.

## Izgradnja i pakovanje

Potrebni su Microsoft Visual Studio sa alatima MSVC v145 i Windows SDK. Otvorite `CalClock.slnx`, izaberite `Release | x86` i izgradite rješenje. Izvršna datoteka nastaje u `Release\CalClock.exe`. Podržana je samo konfiguracija Win32/x86 jer integracija sa kontrolom sata Windows-a zahtijeva kompatibilnost sa x86.

Tokom izgradnje ikona aplikacije i zapakovana biblioteka generišu se iz `CalClock/Resources/Resources.dll` u
međudirektorijumu. Oba resursa uključuju se pri kompilaciji kroz odjeljak `TEXTINCLUDE 3` datoteke
`CalClock.rc`, pa uređivač resursa Visual Studija može otvoriti dijaloge bez generisanih datoteka, čak i
poslije čišćenja izgradnje.

Tokom izgradnje raspakuje se i šest zvukova zvona iz `CalClock/Resources/Bell.zip` i ugrađuje u izvršnu
datoteku.

Pri pokretanju ugrađena biblioteka raspakuje se neposredno u `%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll`.
Ako već postoji identična biblioteka, ponovo se koristi.

Poslije izgradnje pokrenite `.\PackageRelease.ps1` za pravljenje arhive `CalClock-<version>-win32.zip`. Verzija se čita iz `Release\CalClock.exe`. Arhiva sadrži `CalClock.exe` i `license.txt` neposredno u korijenu. Neobavezni parametri za potpisivanje `-SignerName`, `-SignToolPath` i `-TimestampServer` zadaju se pri pokretanju. Postojeći ispravan potpis Authenticode provjerava se i ne zamjenjuje. Prethodne ZIP arhive CalClock-a uklanjaju se na početku svakog pokretanja. Greška potpisivanja ili provjere zaustavlja pakovanje.

Podrazumijevane vrijednosti parametara potpisivanja čitaju se i iz korisničkih promjenljivih okruženja Windowsa:
`BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, `BUILD_TIMESTAMP_SERVER`. Izričito
navedeni argumenti komandne linije imaju prednost.

## Pretraga pomoći i licence

U pomoći i licenci u prozoru O programu Ctrl+F otvara pretragu. F3 pronalazi sljedeće podudaranje, a Shift+F3
prethodno. Podržani su razlikovanje velikih i malih slova, cijele riječi, počeci i krajevi redova, pretraga
unazad i regularni izrazi. Istorija čuva posljednjih 30 pretraga u tekućoj sesiji.

## Štampanje pomoći i licence

U pomoći ili tekstu licence u prozoru O programu, Ctrl+P štampa cijeli tekst. Windows 11 koristi moderni
dijalog za štampanje; starije verzije Windowsa, pokretanje s administratorskim pravima ili neuspjelo otvaranje
modernog dijaloga koriste klasični dijalog.

## Izgled aplikacije

Na kartici Program opcija Alternativna ikona obavještenja omogućava Retro ikona u oblasti obavještenja. Obje mijenjaju samo ikonu obavještenja nakon Primijeni ili Sačuvaj.

Izgled prozora: Sistemski; Zaglavlja Windows Basic; Zaglavlja Windows Standard; Zaglavlja Windows Classic;
Windows Standard; Windows Classic. Sve tri opcije naslovne trake rade sa temama kontrola ili bez njih.
Sistemski primjenjuje Onemogući teme na cijeli prozor. Naslovne trake Windows Standard i Windows Classic
mijenjaju font i gradijent pozadine; dugmad naslova i 3D okvir zadržavaju sistemske boje. Ovi naslovi ostaju
veličine 10 pt; podrazumijevanih 8 pt važi samo za unutrašnje kontrole. Oba potpuna stila zahtijevaju
isključene teme.

## Licenca

CalClock je dostupan pod [licencom MIT](../license.txt).

Copyright © Petr Červinka — FortSoft 2026

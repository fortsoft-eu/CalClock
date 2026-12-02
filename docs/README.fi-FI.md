# CalClock

[Čeština](README.cs-CZ.md) · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · [Français](README.fr-FR.md) · [Español](README.es-ES.md) · [Italiano](README.it-IT.md) · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · [Slovenčina](README.sk-SK.md) · [Dansk](README.da-DK.md) · **Suomi** · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · [Svenska](README.sv-SE.md) · [Türkçe](README.tr-TR.md) · [Eesti](README.et-EE.md) · [Gaeilge](README.ga-IE.md) · [Lietuvių](README.lt-LT.md) · [Latviešu](README.lv-LV.md) · [Magyar](README.hu-HU.md) · [Malti](README.mt-MT.md) · [Nederlands](README.nl-NL.md) · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · [Slovenščina](README.sl-SI.md) · [Crnogorski](README.cnr-Latn-ME.md) · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

CalClock on natiivi Win32/x86-sovellus Windows Vistalle ja uudemmille Windows-versioille. Se näyttää työpöydällä vapaasti sijoitettavia kelloja ja kalentereita, joiden asetukset ovat toisistaan riippumattomia. Sovellus toimii ilmoitusalueella eikä tarvitse jatkuvasti avointa ohjausikkunaa.

## Aloittaminen

Pura `CalClock.exe` ja `license.txt` ZIP-paketista kansioon ja suorita `CalClock.exe`. Asennusta tai
järjestelmänvalvojan oikeuksia ei tarvita. Lopeta ohjelma valitsemalla ilmoitusalueen kuvakkeen valikosta
Lopeta.

## Ominaisuudet

- Enintään 32 erikseen määritettävää pienoisohjelmaa
- Oma kieli, aikavyöhyke, aikasiirtymä, näkyvyys ja aina päällimmäisenä -asetus jokaiselle pienoisohjelmalle
- Windowsin `ClockWndMain`-ohjaimeen perustuvat analogiset kellot, käytettävissä olevien kokojen automaattinen tunnistus ja sekuntiviisarin tuki
- Digitaaliset kellot, joissa voi valita fontit, värit, peittävyyden, sisämarginaalit, reunukset, etunollan ja läpinäkyvän taustan
- Windowsin omat kalenterit, joissa on päivämäärän valinta, neljä reunustyyliä, säädettävä reunusväri, viikkonumerot, viikon ensimmäisen päivän valinta ja 33 kopiointimuotoa
- Kalenterin ja kellon yhdistelmäpaneelit, joissa voi olla kaksi nimettyä lisäkelloa omilla aikavyöhykkeillään, erilliset kellotaulujen koot, neljä reunustyyliä, säädettävä väri, UTC-teksti, etunolla ja oma fontti jokaiselle tekstiriville
- Herätykset, joissa voi valita viikonpäivät, visuaalisen ilmoituksen, sisäisen äänentoiston, toiston, paikalliset komennot ja HTTP/HTTPS-komentosarjakutsut
- Kellokohtaiset aikamerkit 1, 5, 10, 15, 20, 30 tai 60 minuutin välein; samanaikaiset merkit yhdistetään yhdeksi sarjaksi
- Kellokohtainen Mykistä-komento ja valittava Mykistä kaikki -komento ilmoitusalueella
- Valinnainen automaattinen käynnistys Windowsin mukana
- Valinnainen tarttuminen työalueen reunoihin viiden pikselin etäisyydeltä vedettäessä, oletuksena käytössä; reunakiinnitys säilyy koon muuttuessa
- NTP-synkronointi muuttamatta Windowsin järjestelmäkelloa
- NTP-esiasetukset Tšekille ja Slovakialle, PTB:lle, Ubuntu/NTP Poolille sekä omille palvelimille
- Asetusten tallennus rekisteriin tai XML-tiedostoon sekä XML-tuonti ja -vienti
- Ohjaus ilmoitusalueelta ja viimeksi piilotettujen pienoisohjelmien palautus
- Pienoisohjelmien tunnistus ja vakaa, päällekkäisyydet estävä ruudukkoasettelu
- Ulkoasun välitön esikatselu, muutosten peruminen ja pienoisohjelmakohtainen oletusulkoasu
- Sovelluksen ja pienoisohjelmien fontit, visuaaliset tyylit sekä ClearType-, GDI- tai ei lainkaan fontin pehmennystä
- Käyttöliittymä 36 kieliversiona; sovelluksen ja kunkin pienoisohjelman kielen voi valita erikseen

## Pienoisohjelmatyypit

| Pienoisohjelma | Kuvaus |
| --- | --- |
| Analoginen kello | Vapaasti sijoitettava Windows-kellotaulu, jonka koot ja valinnainen sekuntiviisari määräytyvät Windows-version mukaan |
| Digitaalinen kello | Muokattava digitaalinen näyttö, jossa voi käyttää UTC-tekstiä, etunollaa, reunuksia ja läpinäkyvää taustaa |
| Kalenteri | Siirrettävä Windowsin kuukausikalenteri, jossa on päivämäärän valinta, muokattavat reunukset ja kopiointimuodot |
| Kalenteri ja kello | Yhdistelmäpaneeli, jossa on kalenteri, analoginen kello, muokattavat tekstirivit, UTC-näyttö ja reunukset |
| Näyttökello | Digitaalinen kello, joka täyttää yhden tai useamman valitun näytön; valinnainen pimennys ja UTC omalla rivillään |

Ensimmäisellä käynnistyskerralla CalClock valitsee kielen Windowsin käyttöliittymäkielen mukaan. Jos kieltä ei tueta, käytetään amerikanenglantia. Oletuksena luodaan yksi näkyvä analoginen kello. Jokainen pienoisohjelma säilyttää sijaintinsa ja asetuksensa käynnistysten välillä. Kun Asetukset on avoinna, näyttökello esitetään aina siirrettävänä esikatseluna, jonka kuvasuhde vastaa valittua näyttöä. `Esc` piilottaa näyttökellon ja poistaa pimennyksen myös Asetusten ollessa käytössä. Osoitin piilotetaan lyhyen toimettomuuden jälkeen näyttökellojen ja pimennettyjen näyttöjen päällä, ja se palaa hiirtä liikutettaessa. Pienen asetusikkunan esikatselun päällä osoitin pysyy näkyvissä.

## Käyttö

- Vedä kelloa tai paneelia hiiren vasemmalla painikkeella.
- Vedä erillistä kalenteria sen vapaasta alueesta.
- Avaa pikavalikko napsauttamalla pienoisohjelmaa tai ilmoitusalueen kuvaketta hiiren oikealla painikkeella.
- Ilmoitusalueen kuvakkeen vasen napsautus piilottaa näkyvät pienoisohjelmat. Jos kaikki ovat piilossa, seuraava napsautus palauttaa vain viimeksi piilotetut.
- Kellotaulun kaksoisnapsautus vaihtaa sekuntien näyttöä. Yhdistelmäpaneelissa vain suoraan pääkellotauluun osuva kaksoisnapsautus vaihtaa sekuntiviisaria. Lisäkelloilla ei ole sekuntiviisaria.
- `F1` avaa Ohjeen, `B` Asetukset, `M` vaihtaa yleistä mykistystä ja `Esc` piilottaa pienoisohjelman tai pysäyttää aktiivisen herätyksen.
- Valitse pääkellotaulun koko pienimmästä suurimpaan näppäimillä `Alt+0`, `Alt+1`, `Alt+2` tai `Alt+3` Analoginen kello- tai Kalenteri ja kello -pienoisohjelmassa.
- Asetusten luettelossa tehty kaksoisnapsautus näyttää pienoisohjelman tarvittaessa, valitsee `Näkyvissä` ja merkitsee sen hetkeksi työpöydällä.
- Asetusten avaaminen pienoisohjelman pikavalikosta valitsee kyseisen pienoisohjelman heti.
- Delete poistaa valitut pienoisohjelmat. `Insert` vaihtaa nykyisen kohteen valinnan ja siirtää luettelokohdistinta yhden rivin alaspäin.
- `Ctrl+A` valitsee kaikki pienoisohjelmat asetusten luettelosta. `Ctrl+C` kopioi valitut pienoisohjelmat, ja
  `Ctrl+V` lisää kopiot loppuun luettelon järjestyksessä. Kopioihin sisältyvät kaikki asetukset, ja nimeen
  lisätään sovelluksen kielen mukainen pääte. Monista tekee saman suoraan. Enimmäismäärä on 32
  pienoisohjelmaa. Jos kaikki kopiot eivät mahdu, mahtuvat kopiot lisätään järjestyksessä ja lopuista
  näytetään ilmoitus.

Asetuksissa ja aikalaskimessa Ctrl+Tab siirtyy seuraavaan välilehteen ja Ctrl+Shift+Tab edelliseen.

Kun asetukset avataan ilmoitusalueen kuvakkeesta, viimeksi valittu pienoisohjelma valitaan uudelleen.

Asetukset muistaa viimeksi avatun välilehden ja viimeksi lisätyn pienoisohjelmatyypin. Pienellä työalueella ikkuna tarjoaa tarpeen mukaan vaaka- tai pystysuuntaisen vierityksen.

Kalenterin päivämäärät voi kopioida 33 muodossa: paikallisina, lajiteltavina, päivä tai kuukausi ensin, tekstimuotoisina ja viikonpäivän kanssa. Kaikki muotoilumallit ovat käytettävissä jokaisella käyttöliittymäkielellä. Paikallinen lyhyt oletusmuoto seuraa pienoisohjelman kieltä, samoin kuukausien ja viikonpäivien nimet. Luettelo näyttää mallin ja ajantasaisen esimerkin.

Kalenteri- ja kellopaneeli voi näyttää kaksi lisäkelloa. Ota kumpikin käyttöön Yleiset-välilehdellä ja valitse nimi sekä aikavyöhyke. Nimetyt vyöhykkeet seuraavat omia kesäaikasääntöjään, kiinteät UTC-siirtymät pysyvät muuttumattomina. Lisäkellojen ollessa käytössä jokainen kello näyttää paikallisen viikonpäivän ajan alapuolella. Ulkoasun kolme kokoluetteloa säätävät järjestyksessä pääkelloa, Kelloa 1 ja Kelloa 2. Lisäkellotaulun oikea napsautus avaa kokovalinnan. Lisäkellot jättävät sekunnit aina pois ja käyttävät pienoisohjelman kieltä, aikamuotoa, fontteja ja aikasiirtymää. Kellojen lisääminen, poistaminen ja koon muuttaminen säilyttää kiinnityksen samoihin työalueen reunoihin.

Paneelin yläpäivämäärä on linkki, joka palauttaa kalenterin tähän päivään. Alareunan aikavyöhyketeksti avaa Windowsin perinteiset päivämäärä- ja aika-asetukset.

Kalenterin ja kellon sisältävät paneelit voivat näyttää Windowsin päivämäärä- ja aikailmoitukset alalinkin yläpuolella. **Päivämäärä- ja aikailmoitukset**-asetus **Yleiset**-välilehdellä on oletusarvoisesti käytössä, ja se tallennetaan erikseen kullekin paneelille. Kun useita ilmoituksia on aiheellista näyttää, ne näkyvät allekkain kuten Windowsissa. Jos asetus on poissa käytöstä tai aiheellisia ilmoituksia ei ole, paneelin alkuperäinen koko ja asettelu säilyvät eikä tyhjää tilaa varata.

`Järjestä ruudukkoon` sijoittaa näkyvät työpöydän pienoisohjelmat vakaaseen ruudukkoon ilman päällekkäisyyksiä säilyttäen likimain niiden käsin asetetun sijainnin. Komennon oman valikkonsa kautta käynnistänyt pienoisohjelma pysyy paikallaan; ilmoitusalueen komento järjestää jokaisen näytön erikseen. Näyttökellot eivät kuulu järjestelyyn.

## Ulkoasu

Erillisissä kalentereissa **Tänään-rivi** pikavalikossa tai Ulkoasu-välilehdellä säätää alarivin näkyvyyttä. Se on oletuksena valittuna; valinnan poistaminen piilottaa rivin ja pienentää kalenteria. Valinta tallennetaan pienoisohjelmakohtaisesti. **Siirry tähän päivään** pysyy käytettävissä ja palauttaa kuukausinäkymän. Kun päivämäärä vaihtuu pienoisohjelman ajan mukaan, Tänään-päivää vastaava valinta siirtyy uuteen päivään. Muut valitut päivämäärät pysyvät samoina; ne alkavat seurata tätä päivää vain, jos ne vastaavat nykyistä päivämäärää kalenterin ollessa avoinna. Kalenterinäkymä säilytetään, ja Tänään-merkintä ja -rivi päivitetään aina.

Ulkoasumuutokset näkyvät heti valitun pienoisohjelman esikatselussa. `Oletusulkoasu` palauttaa kyseisen pienoisohjelmatyypin oletusasetukset. Kun asetukset suljetaan ja muutoksia on ottamatta käyttöön, ohjelma kysyy niiden tallentamisesta. Varoitus on oletusarvoisesti käytössä, ja sen voi poistaa käytöstä Sovellus-välilehdellä.

Digitaaliset kellot, kalenterit ja yhdistelmäpaneelit jakavat neljä reunustyyliä. Yksinkertaisen reunuksen väriä voi muuttaa; leveys on säädettävissä sitä tukevissa pienoisohjelmissa. Läpinäkyvät digitaaliset kellot tarjoavat samat tyylit kuin peittävät. Sovelluksen ja kalenterin fonteista puuttuu kokovalinta, mutta digitaalisissa ja paneeliteksteissä se on mukana. Kalenterin mukautettuja fontteja voi käyttää Windowsin perinteisessä ulkoasussa tai kun pienoisohjelman teemat on poistettu käytöstä.

Sovelluksen kieli, käyttöliittymäfontti, pehmennys, tallennus, Windows-käynnistys ja reunoihin tarttuminen ovat yleisiä asetuksia Sovellus-välilehdellä. Teemojen poistaminen käytöstä Sovellus-välilehdellä vaikuttaa Asetukset-, Ohje-, Tietoja-, Aikalaskin- ja Etsi-ikkunoihin. Kukin pienoisohjelma käyttää omaa teema-asetustaan. Myös ajan lähde on yleinen. Pienoisohjelman kieli, pehmennys, tyylit, vyöhyke, siirtymä, herätys ja aikamerkki asetetaan erikseen. Pehmennyksessä on **ClearType**, **GDI** ja **Ei mitään**.

Windows Standard- ja Windows Classic -tyylit edellyttävät valintaa Poista teemat käytöstä ja koskevat vain
Asetukset-, Ohje-, Tietoja-, Aikalaskin- ja Etsi-ikkunoita. Järjestelmän oletusfontilla Windows Standard
käyttää lämmintä harmaata palettia ja Tahoma 8 pt -fonttia, Windows Classic neutraalia harmaata palettia ja
Microsoft Sans Serif 8 pt -fonttia. Sovelluksen oma fontti on etusijalla. Lisenssiteksti säilyttää
tasalevyisen fontin. Pehmennykseksi voi valita GDI tai Ei mitään. Tallennettua ClearType-valintaa käytetään
GDI:nä ja se palautuu tyylin poistamisen jälkeen. Windowsin perinteisessä ulkoasussa kaikki ulkoasuvalinnat
näkyvät valitsemattomina ja harmaina eikä niitä sovelleta; tallennetut valinnat säilyvät.

Herätyksen **Äänenvoimakkuus**-liukusäädin säätää sisäisesti toistettavia tiedostoja pienoisohjelmakohtaisesti ja näyttää tason dB-yksiköissä. Oletus **−18 dB** säilyttää tiedoston alkuperäisen tason (**100%**). Oikealle siirtäminen vahvistaa ääntä; enimmäistaso **0 dB** vastaa noin **794%** alkuperäisestä amplitudista. Vasemmassa ääriasennossa **−∞ dB** tarkoittaa hiljaisuutta. Muutokset vaikuttavat äänitestin aikana. Vahvistus koskee purettua ääntä, kuten WAV-, MP3-, WMA-, AAC-, M4A- ja FLAC-tiedostoja Windowsin tukemissa muodoissa. Vanhempi toistotapa tiedostoille, joita ei voida purkaa, kuten MIDI, rajoittuu 100%:iin.

**Toista sisäinen soittoääni**: Herätys-välilehdellä tämä valinta ottaa käyttöön kuusi sisäistä soittoääntä.
Oletus on Elektroninen kello 1 (Bell3.mp3). Soitto alkaa heti ja toistuu viiden sekunnin välein, kunnes
herätys pysäytetään. Testaa toistaa yhden soiton. Erillinen äänenvoimakkuusliukusäädin luettelon alla käyttää
samaa dB-asteikkoa kuin tiedostotoisto ja vaikuttaa testin aikana. Käyttöönotto, valinta ja voimakkuus
tallennetaan pienoisohjelmakohtaisesti. Mykistys koskee myös soittoääntä.

Herätyksen viikonpäivät seuraavat sovelluksen valitun kulttuurin ensimmäistä viikonpäivää. Tallennetut päivät säilyttävät merkityksensä kieltä vaihdettaessa. Jos herätys otetaan käyttöön valikosta ilman valittuja päiviä, avataan kyseisen pienoisohjelman Herätys-välilehti sen sijaan, että käyttöön tulisi herätys, joka ei voi soida.

**Etunolla** tarjoaa **Kyllä** (oletus), **Ei, varaa tila** ja **Ei, ilman tilaa**. **Ei, varaa tila** piilottaa nollan mutta varaa sen todellisen leveyden valitussa fontissa, joten muut numerot pysyvät paikoillaan myös suhteellisella fontilla. Näyttökellon oletuksena on valkoinen teksti mustalla taustalla.

## Aikalaskin

Avaa Aikalaskin minkä tahansa pienoisohjelman valikosta tai ilmoitusalueen kuvakkeen valikosta.
Aikaväli-välilehti laskee kahden päivämäärän ja ajan eron. Tasaluvut-välilehti korostaa kalenterissa
tasaluvut, toistuvat numerot sekä kuukausi- ja vuosipäivät valitusta alusta. Tallennetut päivämäärät ja ajat
-välilehti mahdollistaa päivämäärien ja aikojen lisäämisen, muokkaamisen, lajittelun ja poistamisen
kuvauksineen. Päivämäärät ja ajat tallennetaan erikseen tiedostoon `%APPDATA%\FortSoft\CalClock\times.xml`.
Asetusten vienti sisältää nämä merkinnät. Tuonti säilyttää nykyiset merkinnät ja ohittaa vain merkinnät,
joiden UTC-ajanhetki ja koko kuvaus ovat täsmälleen samat näyttöaikavyöhykkeestä riippumatta.

Tänään-päivää vastaava valinta seuraa nykyistä päivämäärää aloitusaikavyöhykkeellä myös laskimen avaamisen tai sovelluksen käynnistämisen jälkeen. Muut valitut päivämäärät pysyvät samoina; ne alkavat seurata tätä päivää vain, jos ne vastaavat nykyistä päivämäärää kalenterin ollessa avoinna. Kalenterinäkymä säilytetään, ja Tänään-merkintä ja -rivi päivitetään aina.

Jokaisella syötteellä on oma aikavyöhyke samasta luettelosta kuin asetuksissa. Oletuksena on Windowsin
nykyinen aikavyöhyke. Tallennetaan yksiselitteinen UTC-ajanhetki ja näyttövyöhyke. Vyöhykkeen vaihtaminen
säilyttää ajanhetken. Valitse UTC-poikkeama toistuvalle tunnille; olematonta paikallista aikaa ei voi
tallentaa. Tunnit mittaavat kulunutta aikaa, ja kalenterilaskelmat käyttävät aloitusvyöhykettä. Nyt käyttää
Windowsin järjestelmäaikaa ilman pienoisohjelman siirtymää valitulla vyöhykkeellä.

Tuonti hyväksyy myös erillisen XML-tiedoston tallennetuista päivämääristä ja ajoista; tietueet yhdistetään
sovelluksen asetuksia muuttamatta.

Korostus-välilehdellä voit valita kalenterin päivämäärien korostussäännöt. Oletuksena korostetaan aloituspäivä
(nolla-arvot), nolliin päättyvät tasaluvut, ensimmäiset yhdeksän täyttä viikkoa sekä kuukausi- ja vuosipäivät.
Toistuvat numerot 1–9 (esimerkiksi 11, 111 tai 66, 666) voi ottaa käyttöön erikseen, ja ne ovat oletuksena
poissa käytöstä.

Napsauta sarakeotsikkoa lajitellaksesi tallennetut tiedot todellisen ajanhetken tai kuvaustekstin mukaan. Uusi
napsautus kääntää järjestyksen; nuoli näyttää suunnan.

Ikkunan sijainti, aktiivinen välilehti, laskennan lähtötiedot ja korostusvalinnat tallennetaan sovelluksen
asetusten mukana rekisteriin tai XML-tiedostoon valitun tallennustavan mukaan.

Tallennettujen päivämäärien ja aikojen välilehden vienti tallentaa vain nämä merkinnät erilliseen
XML-tiedostoon. Tämän välilehden tuonti lukee vain päivämäärät ja ajat myös asetusten vientitiedostosta ja
yhdistää ne nykyisiin merkintöihin.

## Aika ja herätykset

Digitaalikellot, yhdistelmäpaneelit ja näyttökellot tarjoavat Yleiset-välilehden **Aikamuodossa** valinnat **Kielen mukaan**, **12 tuntia** ja **24 tuntia**. Oletus **Kielen mukaan** seuraa pienoisohjelman kieltä: esimerkiksi amerikan- ja australianenglanti käyttävät 12 tuntia, britannianenglanti 24. Käsin tehty valinta säilyy kieltä vaihdettaessa. Erottimet ja AM/PM-tunnukset seuraavat kulttuuria; ilman omia tunnuksia käytetään 12 tunnin tilassa **AM/PM**-tunnuksia.

**AM/PM** on oletuksena valittu. Valinnan poistaminen piilottaa tunnuksen muuttamatta 12 tunnin jaksoa. Valinta ei ole käytettävissä 24 tunnin tilassa tai ilman digitaalista aikanäyttöä. Näyttökellot näyttävät tunnuksen omalla rivillään ajan alla, kuten UTC:n. UTC käyttää aina 24 tunnin muotoa. Etunollan asetus määrää edelleen, näytetäänkö nolla, piilotetaanko se varaten tila vai jätetäänkö se pois.

Nimetyt aikavyöhykkeet näyttävät valitun paikan virallisen ajan ja seuraavat automaattisesti sen kesäaikasääntöjä. Nimen vieressä oleva siirtymä vastaa nykyistä päivämäärää ja päivittyy luetteloa avattaessa. Erilliset **UTC**-valinnat tarjoavat kiinteät siirtymät välillä **UTC−12:00**–**UTC+14:00** 15 minuutin välein ilman kesäaikaa. Jokaiselle pienoisohjelmalle voi valita erikseen paikallisen vyöhykkeen, muun nimetyn vyöhykkeen tai kiinteän UTC-siirtymän.

Uusien pienoisohjelmien oletus on **Windowsin nykyinen aikavyöhyke**, joka seuraa Windowsin nykyistä aikavyöhykettä ja automaattisen kesäajan asetusta. Nykyiset pienoisohjelmat säilyttävät valitut vyöhykkeensä. Valinta koskee aikavyöhykettä; yhteinen Windows- tai NTP-aikalähde on siitä riippumaton.

Jokainen pienoisohjelma voi käyttää mitä tahansa Windows-aikavyöhykettä ja etumerkillistä siirtymää muodossa `[-]HH:mm:ss.ff`. Tiivis syöte tulkitaan oikealta alkaen sekunneista.

Aikasiirtymä on hyödyllinen esimerkiksi lähetysstudiossa siirtotien viiveen kompensoimiseen. Kun studiokelloa aikaistetaan mitatun viiveen verran, aikamerkki saavuttaa kuulijat tarkoitettuna hetkenä.

Pienoisohjelman siirtymä lisätään UTC-aikaan ennen muuntamista aikavyöhykkeelle, joten se siirtää myös kesäaikaan siirtymisen tai siitä palaamisen hetkeä. Kymmenen sekuntia edellä käyvä kello vaihtaa aikaa kymmenen sekuntia aiemmin, ja kymmenen sekuntia jäljessä käyvä kymmenen sekuntia myöhemmin. Viisarit, digitaalinäyttö, kalenteripäivät, herätykset ja aikamerkit käyttävät näin saatua aikaa.

Aika-välilehdellä valitaan koko sovellukselle Windowsin aika tai NTP-palvelimet. NTP korjaa vain CalClockia eikä muuta Windowsia. NTP on oletus; automaattinen joukko valitsee palvelimet alueen mukaan ja suodattaa mittaukset viiveen ja poikkeamien perusteella.

Synkronoinnin jälkeen CalClockin kello käy riippumatta myöhemmistä Windowsin järjestelmäajan muutoksista. Jos yhteys katkeaa tai palvelimia vaihdetaan, kello jatkaa viimeisestä kelvollisesta synkronoinnista uuteen vastaukseen asti; tämä tila säilyy sovelluksen sulkemiseen saakka.

Onnistuneen NTP-synkronoinnin jälkeen automaattiset tarkistukset tehdään tunneittain kello HH:00:10.
Epäonnistuneita yrityksiä toistetaan 1 minuutin välein istunnon ensimmäiseen onnistumiseen asti ja sen jälkeen
10 minuutin välein. Manuaalinen synkronointi alkaa heti.

Aika-välilehti tallentaa NTP-palvelinkyselyt sovelluksen käynnistämisestä alkaen. Jokainen merkintä sisältää päivämäärän ja tietokoneen paikallisen ajan, palvelimen sekä tilan. OK tarkoittaa kelvollista vastausta, ja θ ilmaisee sen aikaeron Windowsin järjestelmäaikaan. ERR kertoo epäonnistumisen syyn ja mahdollisen virhekoodin. Kyselyryhmän viimeinen merkintä näyttää myös lasketun aikaeron Θ, jos käytettävissä on käyttökelpoisia mittauksia.

Aikaerot näytetään millisekunteina neljällä desimaalilla. Positiivinen arvo tarkoittaa, että palvelimen kello on Windowsia edellä; negatiivinen arvo tarkoittaa, että se on jäljessä. Θ perustuu hyväksyttyihin mittauksiin ja näkyy myös synkronoinnin tilassa.

Tallenna loki vie merkinnät CSV-tiedostoon, mukaan lukien aikaerot ja virhetiedot. Merkintöjä ei säilytetä käynnistyskertojen välillä; tallenna ne ennen sulkemista, jos haluat säilyttää ne.

Kellopienoisohjelmat tukevat herätyksiä erikseen valittuina viikonpäivinä; kaikki seitsemän ovat oletuksena käytössä. Herätys näyttää piilotetun pienoisohjelmansa ja nostaa sen muiden ikkunoiden eteen muuttamatta aina päällimmäisenä -asetusta pysyvästi. WAV, MP3, WMA, MIDI, AAC, M4A ja FLAC tunnistetaan sisäiseen kerta- tai toistuvaan soittoon; todellinen purkutuki riippuu Windowsiin asennetuista multimediakomponenteista. Muut tiedostot ja komennot välitetään Windowsille asynkronisesti. Herätys voi myös kutsua HTTP- tai HTTPS-osoitetta. Näistä riippumatta se voi käyttää kuuden piippauksen aikamerkkiä, jonka ensimmäinen lyhyt piippaus alkaa viisi sekuntia ennen asetettua herätysaikaa.

Herätyksen äänimerkit ajoitetaan seuraavan herätyksen todellisen ajankohdan mukaan aikavyöhykemuunnoksen ja pienoisohjelman siirtymän jälkeen. Ne alkavat viisi todellista sekuntia ennen ajankohtaa myös silloin, kun näytetty kello hyppää suoraan herätysaikaan. Keväällä ohitettu herätysaika ei käynnistä herätystä eikä sen äänimerkkejä. Syksyllä toistuvan tunnin aikana herätys ja sen äänimerkit käynnistyvät vain kerran samalle päivämäärälle ja asetetulle kellonajalle.

Jos CalClock pysyy käynnissä, kukin pienoisohjelma käynnistää lepotilan, horrostilan tai käsittelyviiveen jälkeen viimeisimmän ohitetun herätyksensä kerran määritettyine toimintoineen. CalClockin uudelleenkäynnistys ei toista vanhoja herätyksiä; ohitettuja aikamerkkejä tai herätystä edeltäviä äänimerkkejä ei toisteta jälkikäteen. ”Herätä tietokone herätystä varten” on oletuksena pois käytöstä ja edellyttää käynnissä olevaa CalClockia sekä Windowsin ja laitteiston tukea; hidas herääminen voi estää oikea-aikaiset ennakkoäänimerkit.

Kun Herätys käytössä ei ole valittuna, Herätys-välilehden muut säätimet ovat poissa käytöstä ja niiden arvot säilyvät. Herätyksen poistaminen käytöstä pysäyttää käynnissä olevan testin.

Testaa näyttää visuaalisen ilmoituksen ja kokeilee tiedostoa, komentoa, ääntä ja etäkomentosarjan osoitetta asynkronisesti. Testaa on käytettävissä, kun Herätys käytössä ja Suorita tiedosto tai komento on valittu ja tiedoston tai komennon kenttä ei ole tyhjä. Testi ei toista herätyksen aikamerkkiä. Pysäytä testi lopettaa sisäisen äänen ja visuaalisen esikatselun.

Aikamerkki-välilehdellä on Aikamerkki käytössä -valintaruutu ja valintanapit 1, 5, 10, 15, 20, 30 tai 60 minuutin väleille pienoisohjelman näyttämän ajan mukaan. Äänimerkki on aluksi pois käytöstä, ja valittuna on tunnin väli. Aikamerkin poistaminen käytöstä ja ottaminen uudelleen käyttöön pienoisohjelman valikosta säilyttää aikavälin. Valikko näyttää herätysajan ja aikamerkin välin sulkeissa. 20 minuutin väli tarkoittaa :00, :20 ja :40 kyseistä aikaa. Malli on **Greenwich Time Signal (GTS)**: viisi lyhyttä piippausta merkitsee viisi viimeistä sekuntia ja pidempi piippaus täsmällisen rajan. Vyöhykkeet, UTC, siirtymät ja nykyinen NTP-korjaus huomioidaan. Herätyksen aikamerkki ja Aikamerkki-välilehti ovat riippumattomia; aikataulujen osuessa yhteen CalClock toistaa yhden yhteisen sarjan. Sekunnin osien siirtymät huomioidaan. Päällekkäiset pienoisohjelmien, herätysten ja testien äänet soivat keskeytyksettä viimeisen päällekkäisyyden loppuun asti samassa äänilähdössä.

Sovellus-välilehden **Aikamerkin ääni** tarjoaa **Sisäisen generaattorin** (oletus) ja **Järjestelmän äänimerkin**. Valinta koskee kaikkia aikamerkkejä, myös herätyksiä, ja tallennetaan yleisiin asetuksiin. **Sisäisen generaattorin** **Aikamerkin äänenvoimakkuus** näyttää koko sovelluksen tason dB-yksiköissä. Oikea ääriasento **0 dB** on suurin särötön siniaallon amplitudi; hiljaisuus on **−∞ dB**. Oletus on **−18 dB**. Generaattori aloittaa ja lopettaa äänet nollakohdassa myös testiä pysäytettäessä. Kun testi pysäytetään, jo alkanut ääni voi soida loppuun. Muut samanaikaiset aikamerkit voivat jatkua. **Testaa** kohdassa **Aikamerkin ääni** aloittaa jatkuvan esikatselun ja **Pysäytä testi** päättää sen. Molempia tapoja voi testata, eikä testin tilaa tallenneta. Myös äänenvoimakkuussäätimen pitäminen painettuna soittaa esikatselua hiiren vapauttamiseen asti, ellei painikkeella käynnistetty testi ole jo käytössä. Toisto alkaa seuraavalla tasasekunnilla: lyhyt ääni joka sekunti ja pitkä kohdissa :00, :05, :10 jne. Äänen valinta on mahdollinen vain järjestelmän tukiessa molempia tapoja.

**Äänilähtö**

Äänilähtö välilehdellä Aikamerkki valitsee laitteen kunkin ääntä tukevan pienoisohjelman säännöllisille
aikamerkeille. Pienoisohjelman aikavyöhyke, poikkeama ja aikaväli eivät muutu. Generaattorin valinta ja
aikamerkin äänenvoimakkuus ovat edelleen yhteisiä välilehdellä Sovellus. Kun valittuna on Järjestelmän
äänimerkki, äänilähdön luettelo on harmaa ja näyttää Windowsin oletuslaitteen. Tallennettu laitevalinta säilyy
ja palautuu, kun Sisäinen generaattori otetaan käyttöön. Kun aikamerkki on pois käytöstä, myös
Äänilähtö-otsikko on harmaa. Windows Vista käyttää generaattoria automaattisesti.

**Windowsin oletuslaite** seuraa Windowsin nykyistä oletusäänilähtöä. Erikseen valittu laite pysyy valittuna myös
irrotettuna ja näkyy nimellä **Laite ei ole käytettävissä**; sen aikamerkit pysyvät äänettöminä, kunnes laite on
käytettävissä tai valitaan toinen lähtö. Laiteluettelo päivittyy avattaessa. Valinta tallennetaan erikseen jokaiselle
pienoisohjelmalle rekisteriin tai XML-asetuksiin.

Aikamerkit yhdistetään automaattisesti kussakin äänilähdössä. Erikseen valittu laite ja samaan laitteeseen
viittaava Windowsin oletuslaite käyttävät yhtä lähtöä. Eri laitteet toimivat itsenäisesti; siniaalto, vaiheen
jatkuvuus sekä äänten alkaminen ja päättyminen nollassa säilyvät. Testin äänilähtö Sovellus-välilehdellä
tallentaa laitteen generaattorin testeille ja äänenvoimakkuuden esikuuntelulle. Järjestelmän äänimerkki
näyttää tässä Windowsin oletuslaitteen harmaana; tallennettu testilaite säilyy. Herätyksen ääni ja sitä
edeltävät aikamerkit käyttävät Windowsin oletuslähtöä. Vain herätyksen aikamerkit yhdistetään samassa lähdössä
soiviin säännöllisiin aikamerkkeihin; herätyksen äänitiedostot toistetaan erikseen.

Herätyksen ja aikamerkin voi vaihtaa myös ääntä tukevan pienoisohjelman pikavalikossa. Herätyskohta näyttää ajan ja aktiiviset päivät, jos kaikkia päiviä ei ole valittu. Mykistä koskee kyseistä pienoisohjelmaa ja vastaa Yleiset-välilehden valintaa. Erillinen Kalenteri ei tue herätystä, aikamerkkiä eikä mykistystä. Ilmoitusalueen komento on Mykistä kaikki; `M` missä tahansa pienoisohjelmassa tekee saman yleisen vaihdon. Yleinen mykistyksen poisto palauttaa vain edellisen yleisen toiminnon mykistämät pienoisohjelmat. Sisäinen ääni jatkuu hiljaisena ja kuuluu taas mykistyksen poistuttua. Jo alkanut piippaus voi päättyä; seuraavat jätetään pois, kunnes ääni otetaan käyttöön. Muut komennot ja etäkomentosarjat eivät muutu.

## Asetukset ja valikot

Jokaisessa pienoisohjelmavalikossa on tyypille sopivat komennot — näkyvyys, aina päällimmäisenä, sekunnit,
analoginen koko tai päivämäärän kopiointimuoto — ja sitten `Järjestä ruudukkoon`, Aikalaskin, Asetukset, Ohje,
Tietoja ja Lopeta. Ilmoitusalueen valikko luettelee pienoisohjelmat järjestysnumeroineen ja tarjoaa Näytä
kaikki, Piilota kaikki ja Mykistä kaikki. Erikseen ryhmitelty `Järjestä ruudukkoon` seuraa ennen sovelluksen
komentoja.

Näyttäminen tai palauttaminen nostaa pienoisohjelmat muiden ikkunoiden eteen muuttamatta aina päällimmäisenä -asetusta. CalClock varmistaa ainakin yhden näkyvän pienoisohjelman käynnistyksen jälkeen. Toinen käynnistys aktivoi olemassa olevan sovellusinstanssin ja palauttaa viimeksi piilotetut pienoisohjelmat, jos yhtään ei näy. Ilmoituskuvake rekisteröidään automaattisesti uudelleen Resurssienhallinnan käynnistyessä uudelleen. Jos `ClockWndMain` ei tue sekuntiviisaria valitussa koossa, Sekunnit-komento poistuu käytöstä, mutta valinta säilytetään muuta tuettua kokoa varten.

## Asetusten tallennus

Oletuksena asetukset tallennetaan kohtaan:

```text
HKEY_CURRENT_USER\Software\FortSoft\CalClock
```

XML-tallennus otetaan käyttöön Asetuksissa. Sen tiedosto on:

```text
%AppData%\FortSoft\CalClock\settings.xml
```

XML-tuonti lukee ja tallentaa asetukset heti valittuun tallennuspaikkaan muuttamatta tallennustapaa. Mykistys tallennetaan kullekin ääntä tukevalle pienoisohjelmalle erikseen.

## Kääntäminen

Vaatimukset:

- Microsoft Visual Studio ja MSVC v145 -työkalut
- Windows SDK

Käännöksen aikana sovelluksen kuvake ja pakattu kirjasto luodaan tiedostosta
`CalClock/Resources/Resources.dll` väliaikaisten käännöstiedostojen hakemistoon. Molemmat resurssit
sisällytetään käännösvaiheessa `CalClock.rc`-tiedoston `TEXTINCLUDE 3` -osion kautta, joten Visual Studion
resurssieditori voi avata valintaikkunat ilman luotuja tiedostoja myös käännöstiedostojen puhdistamisen
jälkeen.

Koonti purkaa myös kuusi soittoääntä tiedostosta `CalClock/Resources/Bell.zip` ja sisällyttää ne
suoritettavaan tiedostoon.

Käynnistyksen yhteydessä upotettu kirjasto puretaan suoraan tiedostoon
`%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll`. Olemassa olevaa identtistä kirjastoa käytetään uudelleen.

Avaa `CalClock.slnx`, valitse `Release | x86` ja käännä ratkaisu. Suoritettava tiedosto luodaan polkuun:

```text
Release\CalClock.exe
```

Vain Win32/x86-kokoonpanoa tuetaan. Projekti ei tarkoituksella tarjoa x64-kokoonpanoa, koska Windows-kello-ohjaimen integrointi vaatii x86-yhteensopivuuden.

Suorita kääntämisen jälkeen `.\PackageRelease.ps1`, joka luo ohjelman ja lisenssin sisältävän paketin
`CalClock-<version>-win32.zip`.

Allekirjoitusparametrien oletusarvot luetaan myös Windowsin käyttäjäkohtaisista ympäristömuuttujista:
`BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, `BUILD_TIMESTAMP_SERVER`. Erikseen annetut
komentoriviargumentit ovat etusijalla.

## Haku ohjeesta ja lisenssistä

Ohjeessa ja Tietoja-ikkunan lisenssissä Ctrl+F avaa haun. F3 etsii seuraavan osuman ja Shift+F3 edellisen.
Haku tukee kirjainkoon huomioimista, kokonaisia sanoja, rivin alkuja ja loppuja, hakua taaksepäin ja
säännöllisiä lausekkeita. Historia säilyttää istunnon 30 viimeisintä hakua.

## Ohjeen ja lisenssin tulostaminen

Ohjeessa tai Tietoja-ikkunan lisenssitekstissä Ctrl+P tulostaa koko tekstin. Windows 11 käyttää modernia
tulostusikkunaa; vanhemmat Windows-versiot, suoritus järjestelmänvalvojana tai modernin ikkunan avaamisvirhe
käyttävät perinteistä tulostusikkunaa.

## Sovelluksen ulkoasu

Sovellus-välilehdellä Vaihtoehtoinen ilmoituskuvake ottaa käyttöön Ilmoitusalueen retrokuvake -valinnan.
Molemmat muuttavat vain ilmoituskuvaketta Käytä- tai Tallenna-painikkeen painamisen jälkeen.

Ikkunoiden ulkoasu: Järjestelmä; Windows Basic -otsikot; Windows Standard -otsikot; Windows Classic -otsikot;
Windows Standard; Windows Classic. Kaikkia kolmea otsikkovaihtoehtoa voi käyttää ohjausobjektien teemojen
kanssa tai ilman niitä. Järjestelmä noudattaa teemojen poistovalintaa koko ikkunassa. Windows Standard- ja
Windows Classic -otsikot muuttavat fontin ja taustan liukuvärin; otsikkopainikkeet ja 3D-reunus säilyttävät
järjestelmävärit. Näiden otsikoiden koko pysyy 10 pt:nä; oletuskoko 8 pt koskee vain sisäisiä ohjausobjekteja.
Molemmat koko ikkunan tyylit edellyttävät poistettuja teemoja.

## Lisenssi

CalClock on saatavilla [MIT-lisenssillä](../license.txt).

Copyright © Petr Červinka — FortSoft 2026

# CalClock

[Čeština](README.cs-CZ.md) · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · [Français](README.fr-FR.md) · [Español](README.es-ES.md) · [Italiano](README.it-IT.md) · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · [Slovenčina](README.sk-SK.md) · [Dansk](README.da-DK.md) · [Suomi](README.fi-FI.md) · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · [Svenska](README.sv-SE.md) · [Türkçe](README.tr-TR.md) · [Eesti](README.et-EE.md) · **Gaeilge** · [Lietuvių](README.lt-LT.md) · [Latviešu](README.lv-LV.md) · [Magyar](README.hu-HU.md) · [Malti](README.mt-MT.md) · [Nederlands](README.nl-NL.md) · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · [Slovenščina](README.sl-SI.md) · [Crnogorski](README.cnr-Latn-ME.md) · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

Is feidhmchlár dúchasach Win32/x86 é CalClock do Windows Vista agus leaganacha níos nuaí, a thaispeánann cloig agus féilirí ar snámh is féidir a chumrú go neamhspleách. Ritheann sé sa limistéar fógraí agus tacaíonn sé le suas le 32 giuirléid agus 36 rogha teanga; roghnaítear teanga an fheidhmchláir agus gach giuirléide ar leith.

Úsáideann cloig analógacha rialtán córais Windows `ClockWndMain`, agus braitear na méideanna atá ar fáil agus
tacaíocht don lámh soicindí go huathoibríoch. Mura dtacaíonn an mhéid roghnaithe leis an lámh soicindí,
díchumasaítear an t-ordú Soicindí, ach coimeádtar an rogha shábháilte le haghaidh méid eile a thacaíonn léi.

## Tús a chur leis

Bain `CalClock.exe` agus `license.txt` as an bpacáiste ZIP isteach i bhfillteán, ansin rith `CalClock.exe`. Ní
theastaíonn suiteáil ná cearta riarthóra. Chun scor, roghnaigh Scoir ó roghchlár dheilbhín an limistéir
fógraí.

## Rialuithe

Tarraing clog nó painéal leis an gcnaipe luiche ar chlé. Tarraing féilire neamhspleách ón achar saor. Osclaíonn deaschliceáil ar ghiuirléid nó ar dheilbhín an limistéir fógraí an roghchlár. Folaíonn clé-chliceáil ar an deilbhín na giuirléidí infheicthe; má tá siad uile i bhfolach, ní athchóirítear ach na cinn is déanaí a folaíodh.

## Giuirléidí agus socruithe

Is féidir cloig analógacha, cloig dhigiteacha, féilirí, painéil féilire agus cloig agus cloig scáileáin a chur leis, a bhaint agus a dhúbailt sna Socruithe. Tá infheictheacht, Ar barr i gcónaí, teanga, crios ama agus fritháireamh [-]HH:mm:ss.ff ar leith ag gach giuirléid. Roghnaítear méideanna na n-aghaidheanna ar leith. Tacaíonn cloig dhigiteacha le soicindí, nialas tosaigh, cló, dathanna, teimhneacht agus cúlra trédhearcach. Tacaíonn féilirí le huimhreacha seachtainí agus Dé Domhnaigh mar chéad lá agus úsáideann siad teanga na giuirléide.

## Aláram agus aicearraí

Is féidir aláram a shocrú do chloig agus do phainéil. Seinneann an feidhmchlár comhad fuaime é féin uair amháin nó go leanúnach de réir na rogha athsheinnte; cuirtear comhaid agus orduithe eile ar aghaidh chuig Windows. Stopann cliceáil ar aghaidh nó taispeáint an aláraim, Stop an t-aláram nó Esc an comhartha amhairc agus fuaim an fheidhmchláir. Athraíonn déchliceáil ar aghaidh nó taispeáint dhigiteach na soicindí. Osclaíonn F1 Cabhair agus B Socruithe; folaíonn Esc giuirléid mura bhfuil aláram á stopadh. Sábháiltear suíomhanna giuirléidí tar éis tarraingthe, suíomhanna dialóg nuair a dhúntar iad agus na socruithe sa stóras roghnaithe. Má sheoltar CalClock arís, gníomhachtaítear an feidhmchlár atá ar siúl cheana. Coinníonn giuirléidí atá ceangailte le himill an limistéir oibre an ceangal nuair a thosaítear arís iad nó nuair a athraíonn a méid, an DPI nó an limistéar oibre.

## Am a iontráil agus gníomhartha aláraim

Glacann am an aláraim le HH:mm, le hidirstad, lánstad, spás nó deighilteoir eile, nó gan deighilteoir.
Ciallaíonn digit nó dhó uaireanta, agus trí nó ceithre huaireanta agus nóiméid: 7, 12, 730, 0730 nó 7:30.
Déantar HH:mm den luach nuair a fhágtar an réimse. Léitear an fritháireamh ón taobh deas, ag tosú le soicindí:
is ionann 2 agus 00:00:02.00, 230 agus 0230 agus 00:02:30.00, agus 12345 agus 01:23:45.00. Le deighilteoirí,
ciallaíonn dhá ghrúpa nóiméid agus soicindí, trí ghrúpa uaireanta, nóiméid agus soicindí, agus ceathrú grúpa
céaduithe soicind; ceadaítear comhartha. Roghnaíonn na laethanta faoi Aláram cumasaithe na laethanta
gníomhacha; tá siad uile roghnaithe ar dtús. Leanann an t-ord teanga an fheidhmchláir; ní athraíonn teanga nua
na laethanta sábháilte.

Taispeánann aláram giuirléid fholaithe agus tugann sé chun tosaigh í gan Ar barr i gcónaí a athrú go buan. Tosaíonn Seinn an comhartha ama an chéad bhíp ghearr cúig shoicind roimh an aláram. Tá sé neamhspleách ar an gcluaisín Comhartha, ach cumaisctear seichimh chomhuaineacha. Cuireann Tástáil aghaidh an chloig nó fráma an phainéil ag caochadh agus seiceálann sé an comhad, an t-ordú, an fhuaim agus URL HTTP/HTTPS an chianscript. Bíonn Tástáil ar fáil nuair atá Aláram cumasaithe agus Rith comhad nó ordú roghnaithe agus réimse an chomhaid nó an ordaithe líonta. Ní sheinneann an tástáil comhartha ama an aláraim. Stopann Stop an tástáil an fhuaim inmheánach agus an réamhamharc amhairc. Stopann Stop an t-aláram fuaim inmheánach an aláraim. Leanann athsheinm ar aghaidh go ciúin nuair a bhalbhaítear é agus éiríonn sé inchloiste arís nuair a bhaintear an balbhú. Ní stoptar orduithe ná cianscripteanna.

Déantar bípeanna an aláraim a sceidealú de réir am iarbhír an chéad aláraim eile tar éis tiontú crios ama agus fritháireamh na giuirléide a chur i bhfeidhm. Tosaíonn siad cúig shoicind iarbhír roimh an am sin, fiú má léimeann an clog taispeánta díreach chuig am an aláraim. Má sciptear am aláraim san earrach, ní ghníomhachtaítear an t-aláram ná na bípeanna. Le linn na huaire a athdhéantar san fhómhar, ní tharlaíonn an t-aláram agus a chuid bípeanna ach uair amháin don dáta agus don am socraithe céanna.

Má fhanann CalClock ag rith, tar éis codlata, suanaíochta nó moille próiseála, cuireann gach giuirléid a haláram deireanach a cailleadh i ngníomh uair amháin, leis na gníomhartha cumraithe. Ní athsheinntear sean-aláraim nuair a thosaítear CalClock arís; ní athsheinntear comharthaí ama ná bípeanna réamhaláraim a cailleadh. Tá “Dúisigh an ríomhaire don aláram” múchta de réir réamhshocraithe agus éilíonn sé CalClock ag rith agus tacaíocht ó Windows agus na crua-earraí; d’fhéadfadh dúiseacht mhall cosc a chur ar na bípeanna roimh ré in am.

Nuair nach bhfuil Aláram cumasaithe roghnaithe, bíonn na rialtáin eile ar an gcluaisín Aláram liath agus díchumasaithe, ach coinnítear a luachanna. Stopann díchumasú an aláraim tástáil atá ar siúl.

Socraíonn Airde na fuaime ar an gcluaisín Aláram leibhéal na gcomhad a sheinntear go hinmheánach don ghiuirléid sin. Coinníonn an réamhshocrú −18 dB leibhéal bunaidh an chomhaid (100%). Méadaíonn bogadh ar dheis an fhuaim; is ionann an t-uasmhéid 0 dB agus thart ar 794%. Is tost é −∞ dB. Cloistear athruithe le linn tástála freisin. Tá MIDI agus comhaid a sheinntear le seinnteoir cúltaca toisc nach féidir iad a dhíchódú teoranta do 100%.

**Seinn cloigín ionsuite**: Ar an gcluaisín Aláram, cumasaíonn an rogha seo sé chloigín ionsuite. Is é Cloigín
leictreonach 1 (Bell3.mp3) an réamhshocrú. Tosaíonn an fáinneáil láithreach agus athdhéantar í gach cúig
shoicind go dtí go stoptar an t-aláram. Seinneann Tástáil cling amháin. Úsáideann an sleamhnán fuaime ar leith
faoin liosta an scála dB céanna le hathsheinm comhaid agus oibríonn sé le linn na tástála. Sábháiltear cumasú,
rogha agus airde fuaime do gach giuirléid. Balbhaíonn balbhú an cloigín freisin.

## Roghnú, eochracha agus cóipeáil dátaí

Cuimhníonn Socruithe ar an gcluaisín deireanach agus Cuir leis ar an gcineál deireanach a cuireadh leis. Baineann Bain nó Del gach mír roghnaithe nuair a chuirtear na hathruithe i bhfeidhm. Taispeánann déchliceáil ar mhír giuirléid fholaithe, roghnaíonn sé Infheicthe agus aibhsíonn sé í go gairid. Roghnaíonn Socruithe i roghchlár giuirléide an ghiuirléid sin sa liosta. Roghnaíonn cliceáil ar lá dáta agus cóipeálann sé chuig an ngearrthaisce é. Tá formáid ar leith ag gach féilire sna Socruithe agus ina roghchlár. Tá gach ceann de na 33 formáid ar fáil i ngach teanga; leanann ainmneacha téacsúla agus Dáta gearr teanga na giuirléide.

Roghnaíonn `Ctrl+A` gach giuirléid sa liosta Socruithe. Athraíonn Insert roghnú na míre reatha agus bogann sé
cúrsóir an liosta síos sraith amháin. Cóipeálann Ctrl+C giuirléidí roghnaithe agus cuireann Ctrl+V cóipeanna
leis in ord an liosta, le hiarmhír ainm i dteanga an fheidhmchláir. Ceadaítear suas le 32 giuirléid. Cuirtear
cóipeanna leis in ord go dtí an teorainn agus taispeántar fógra maidir leis an gcuid eile. Roghnaíonn Alt+0,
Alt+1, Alt+2 agus Alt+3 méid phríomhaghaidh an chloig analógaigh nó an phainéil ón gceann is lú go dtí an
ceann is mó.

Sna socruithe agus san áireamhán ama, aistríonn Ctrl+Tab go dtí an chéad chluaisín eile agus Ctrl+Shift+Tab go
dtí an ceann roimhe.

Nuair a osclaítear na socruithe ó dheilbhín an limistéir fógraí, roghnaítear an ghiuirléid dheireanach a roghnaíodh.

## Leagan amach

Coinníonn Eagraigh in eangach an leagan amach láimhe gar dá bhunleagan, léimeann lárphointí chuig na pointí eangaí is gaire agus baintear forluí. Fanann an ghiuirléid óna roghchlár a seoladh an t-ordú ina háit. Baineann roghchlár giuirléide lena monatóir; baineann an deilbhín fógraí le gach monatóir ar leith. Coinníonn athdhéanamh an leagan amach seasmhach. Aithníonn déchliceáil sna Socruithe giuirléid le caochadh tapa gorm éadrom; bíonn aláram dearg agus níos moille. Cuireann múchadh Ar barr i gcónaí an ghiuirléid taobh thiar de na fuinneoga eile. Filleann nasc uachtarach an phainéil ar an lá inniu agus osclaíonn an nasc íochtarach socruithe clasaiceacha dáta agus ama Windows. Léimeann giuirléid atá á tarraingt chuig imeall an limistéir oibre laistigh de chúig phicteilín má tá an rogha cumasaithe. Coinníonn athrú méide an ceangal leis an imeall céanna nó leis an bpéire imill céanna.

Is féidir le painéil féilire agus cloig fógraí dáta agus ama Windows a thaispeáint os cionn an naisc íochtair. Tá an rogha **Fógraí dáta agus ama** ar an gcluaisín **Ginearálta** cumasaithe de réir réamhshocraithe agus sábháiltear í ar leithligh do gach painéal. Nuair atá roinnt fógraí infheidhme, taispeántar iad ceann faoin gceann eile mar a dhéantar in Windows. Má tá an rogha múchta nó mura bhfuil aon fhógra infheidhme ann, coinníonn an painéal a mhéid agus a leagan amach bunaidh gan spás folamh a chur in áirithe.

I bhféilire neamhspleách, taispeánann nó folaíonn Sraith an lae inniu ar an gcluaisín Cuma nó sa roghchlár an
tsraith íochtarach. Roghnaíonn Téigh go dtí an lá inniu an dáta reatha agus filleann sé ar amharc na míosa.
Nuair a athraíonn an dáta de réir am an ghiuirléid, bogann roghnú a mheaitseálann Inniu go dtí an lá nua.
Fanann dátaí roghnaithe eile seasta; ní thosaíonn siad ag leanúint Inniu ach má mheaitseálann siad dáta an lae
inniu agus an féilire ar oscailt. Coinnítear amharc an fhéilire, agus nuashonraítear an marcóir agus an ró
Inniu i gcónaí.

## Cuma agus stóras

Feictear athruithe cuma láithreach i réamhamharc na giuirléide roghnaithe. Athchóiríonn `Cuma réamhshocraithe` réamhshocruithe an chineáil giuirléide sin. Nuair a dhúntar Socruithe agus athruithe gan chur i bhfeidhm ann, fiafraítear ar mhaith leat iad a shábháil. Tá an rabhadh seo cumasaithe de réir réamhshocraithe agus is féidir é a dhíchumasú ar an gcluaisín Feidhmchlár. Tá cló, frithailiasáil, dathanna, teimhneacht, spásáil inmheánach, leithead imlíne agus cúlra trédhearcach ar fáil do chloig dhigiteacha. Tá ceithre stíl imlíne ag cloig, féilirí agus painéil; is féidir dath na himlíne aonlíne a roghnú. Tá clónna ar leith ag an bpainéal don tsraith uachtarach, don am agus don tsraith íochtarach, chomh maith le nialas tosaigh agus méideanna aghaidhe. Socraítear téamaí agus frithailiasáil don fheidhmchlár agus do gach giuirléid. Tacaítear le clónna saincheaptha féilire le cuma chlasaiceach Windows nó nuair atá téamaí múchta don ghiuirléid.

Is féidir socruithe a easpórtáil mar XML. Lódálann agus sábhálann iompórtáil XML na socruithe láithreach sa stóras roghnaithe gan a chineál a athrú. Is é %AppData%\FortSoft\CalClock\settings.xml an XML uathoibríoch. Tar éis XML a scríobh, baintear HKCU\SOFTWARE\FortSoft\CalClock; baineann stóráil sa chlárlann an XML uathoibríoch.

Tugann Frithailiasáil cló ClearType, GDI agus Gan frithailiasáil. Tugann Nialas tosaigh “Tá” (réamhshocrú), “Níl, coinnigh an spás” agus “Níl, gan spás”. Folaíonn “Níl, coinnigh an spás” an nialas ach coimeádann sé a leithead sa chló roghnaithe; fanann digití eile ina n-áit le clónna comhréireacha freisin. Fanann cloig scáileáin lárnaithe agus an spás sin san áireamh. Tá lárnú ar leith ag sraith UTC.

Éilíonn na stíleanna Windows Standard agus Windows Classic an rogha Díchumasaigh téamaí agus ní bhaineann siad
ach le Socruithe, Cabhair, Maidir leis, Áireamhán ama agus Aimsigh. Le cló réamhshocraithe an chórais,
úsáideann Windows Standard pailéad te liath agus Tahoma 8 pt, agus úsáideann Windows Classic liath neodrach
agus Microsoft Sans Serif 8 pt. Bíonn tús áite ag cló saincheaptha an fheidhmchláir. Coinníonn an ceadúnas a
chló aonleithid. Ní féidir ach GDI nó Gan frithailiasáil a roghnú. Úsáidtear GDI go sealadach do rogha
shábháilte ClearType; filleann an rogha nuair a mhúchtar an stíl. Le cuma chlasaiceach Windows, taispeántar na
roghanna cuma gan tic agus liath agus ní chuirtear i bhfeidhm iad; coinnítear na roghanna sábháilte.

## Áireamhán ama

Oscail Áireamhán ama ó roghchlár aon ghiuirléide nó ó roghchlár an deilbhín sa limistéar fógraí. Ríomhann
Eatramh ama an difríocht idir dhá dháta agus am. Aibhsíonn Uimhreacha cothroma uimhreacha cothroma, digití
athfhillteacha agus comóradh míosúil agus bliantúil san fhéilire ón tús roghnaithe. Le Dátaí agus amanna
réamhshocraithe is féidir dátaí agus amanna le cur síos a chur leis, a chur in eagar, a shórtáil agus a
scriosadh. Úsáideann Sábháiltear dátaí agus amanna ar leithligh in `%APPDATA%\FortSoft\CalClock\times.xml`.
Cuirtear na hiontrálacha seo san áireamh in easpórtáil socruithe. Coinníonn iompórtáil na hiontrálacha atá ann
agus ní scipeálann sí ach iontrálacha a bhfuil an meandar UTC céanna agus an cur síos iomlán céanna acu, beag
beann ar an gcrios ama taispeána.

Leanann roghnú a mheaitseálann Inniu an dáta reatha i gcrios ama an tosaithe, fiú tar éis an t-áireamhán a athoscailt nó an feidhmchlár a atosú. Fanann dátaí roghnaithe eile seasta; ní thosaíonn siad ag leanúint Inniu ach má mheaitseálann siad dáta an lae inniu agus an féilire ar oscailt. Coinnítear amharc an fhéilire, agus nuashonraítear an marcóir agus an ró Inniu i gcónaí.

Tá crios ama dá chuid féin ag gach ionchur, ón liosta céanna agus atá sna Socruithe. Is é crios ama reatha
Windows an réamhshocrú. Sábháiltear meandar soiléir UTC agus a chrios taispeána. Caomhnaítear an meandar nuair
a athraítear an crios. Roghnaigh an fritháireamh UTC d’uair athfhillteach; ní féidir am áitiúil nach bhfuil
ann a shábháil. Tomhaiseann uaireanta an t-am caite; úsáideann ríomhanna féilire an crios tosaigh. Úsáideann
Anois am córais Windows gan fritháireamh giuirléide, léirithe sa chrios roghnaithe.

Glacann iompórtáil le comhad XML ar leith de dhátaí agus amanna sábháilte freisin; cumasctar na taifid gan
socruithe an fheidhmchláir a athrú.

Ar an gcluaisín Aibhsiú, roghnaigh na rialacha chun dátaí a aibhsiú san fhéilire. De réir réamhshocraithe,
aibhsítear an lá tosaigh (luachanna nialasacha), luachanna cruinne a chríochnaíonn le nialais, na chéad naoi
seachtaine iomlána agus cothrom míosa agus bliana. Is féidir digití athfhillteacha 1–9 (mar shampla 11, 111 nó
66, 666) a chumasú ina n-aonar; tá siad díchumasaithe de réir réamhshocraithe.

Cliceáil ceanntásc colúin chun iontrálacha sábháilte a shórtáil de réir an fhíor-mheandair nó théacs an chuir
síos. Cliceáil arís chun an t-ord a aisiompú; léiríonn saighead an treo.

Sábháiltear suíomh na fuinneoige, an chluaisín gníomhach, ionchuir an ríofa agus na roghanna aibhsithe le
socruithe an fheidhmchláir sa chlárlann nó in XML, de réir an rogha stórála.

Sábhálann Easpórtáil ar chluaisín na ndátaí agus na n-amanna sábháilte na hiontrálacha sin amháin i gcomhad
XML ar leith. Ní léann Iompórtáil ar an gcluaisín seo ach dátaí agus amanna, fiú ó easpórtáil socruithe, agus
cumascann sí iad leis na hiontrálacha atá ann.

## Socruithe agus roghchláir

Is socruithe comhroinnte ar an gcluaisín Feidhmchlár iad an teanga, cló, frithailiasáil, stóras, tosú le Windows agus léim chuig imill. Baineann díchumasú téamaí ar an gcluaisín Feidhmchlár leis na fuinneoga Socruithe, Cabhair, Maidir leis, Áireamhán ama agus Aimsigh. Úsáideann gach giuirléid a socrú téama féin. Ar an gcéad tosú, roghnaítear teanga chomhéadan Windows nó Béarla SAM mura dtacaítear léi. Ní bhaineann teanga, frithailiasáil agus téamaí giuirléide ach léi féin.

Taispeánann roghchlár giuirléide na roghanna infheictheachta, Ar barr i gcónaí, soicindí, méid agus cóipeáil
dáta a bhaineann léi, agus ansin Eagraigh in eangach, Áireamhán ama, Socruithe, Cabhair, Maidir leis agus
Scoir. Liostaíonn an roghchlár fógraí giuirléidí uimhrithe agus Taispeáin uile, Folaigh uile agus Balbhaigh
uile, agus an t-ordú eangaí i ngrúpa ar leith. Tugann taispeáint nó athchóiriú giuirléid chun tosaigh gan Ar
barr i gcónaí a athrú. Má sheoltar CalClock arís, gníomhachtaítear an feidhmchlár atá ar siúl cheana agus
athchóirítear na giuirléidí is déanaí a folaíodh más gá. Braitheann méideanna aghaidhe agus tacaíocht don lámh
soicindí ar Windows. Is féidir Aláram agus Comhartha a athrú sa roghchlár, a thaispeánann am, eatramh agus na
laethanta gníomhacha nuair nach bhfuil an tseachtain iomlán roghnaithe. Freagraíonn Balbhaigh do Balbhaithe ar
Ginearálta. Balbhaíonn Balbhaigh uile agus M gach giuirléid; arís, ní athchóiríonn siad ach an fhuaim a
bhalbhaigh siad féin. Osclaítear Aláram má chumasaítear aláram gan lá roghnaithe.

## Comhartha ama inchloiste

Leanann an comhartha patrún Greenwich Time Signal (GTS): cúig bhíp ghearra sna cúig shoicind dheireanacha agus bíp fhada ag an teorainn ama go beacht. Tugann Comhartha an rogha Comhartha ama gníomhach agus eatraimh 1, 5, 10, 15, 20, 30 nó 60 nóiméad de réir am na giuirléide. Tá sé múchta ar dtús agus eatramh uair an chloig roghnaithe. Coinníonn an roghchlár an t-eatramh. Cuirtear UTC, crios ama, fritháireamh agus NTP san áireamh; le 20 nóiméad, seinntear ag :00, :20 agus :40. Tar éis balbhaithe, féadfaidh an ton reatha críochnú; scipeáiltear na chéad toin eile go dtí an chéad ton sceidealaithe tar éis díbhalbhaithe. Ní thacaíonn Féilire neamhspleách le haláram, comhartha ama ná balbhú.

Ar Feidhmchlár, tugann Fuaim an chomhartha ama Gineadóir ionsuite (réamhshocrú) agus Bíp an chórais do gach giuirléid agus aláram. Taispeánann Airde an chomhartha ama leibhéal an ghineadóra in dB: is é 0 dB ar dheis an aimplitiúid síneasóideach is mó gan saobhadh, −∞ dB tost agus −18 dB an réamhshocrú. Tosaíonn Tástáil réamhamharc leanúnach agus stopann Stop an tástáil é. Is féidir an dá chineál fuaime a thástáil; ní shábháiltear an tástáil. Seinneann coinneáil an tsleamhnáin fuaim go dtí go scaoiltear an luch, mura bhfuil tástáil an chnaipe ar siúl. Tosaíonn sí ar an gcéad soicind iomlán eile: ton gearr gach soicind agus ton fada ag :00, :05, :10 agus mar sin de. Roinneann comharthaí trialach, giuirléidí agus aláraim ton amháin. Díchumasaítear an sleamhnán airde do Bhíp an chórais. Nuair a stoptar an tástáil, féadfaidh ton atá tosaithe cheana críochnú. Féadfaidh comharthaí ama comhuaineacha eile leanúint ar aghaidh. Cuirtear céaduithe fritháirimh san áireamh agus seinntear toin fhorluiteacha go leanúnach go deireadh an fhorluí dheireanaigh.

**Aschur fuaime**

Roghnaíonn Aschur fuaime ar an gcluaisín Comhartha gléas do chomharthaí ama rialta gach giuirléide a thacaíonn
le fuaim. Ní athraíonn sé crios ama, fritháireamh ná eatramh na giuirléide. Fanann rogha an ghineadóra agus
airde fuaime an chomhartha mar shocruithe don fheidhmchlár ar fad ar an gcluaisín Feidhmchlár. Le Bíp an
chórais, bíonn an liosta aschuir liath agus taispeánann sé Gléas réamhshocraithe Windows. Coinnítear an gléas
sábháilte agus taispeántar arís é nuair a roghnaítear Gineadóir ionsuite. Nuair atá an comhartha ama múchta,
bíonn an lipéad Aschur fuaime liath freisin. Úsáideann Windows Vista an gineadóir go huathoibríoch.

Leanann **Gléas réamhshocraithe Windows** aschur réamhshocraithe reatha Windows. Fanann gléas a roghnaítear go sonrach
roghnaithe má dhícheanglaítear é agus taispeántar mar **Gléas nach bhfuil ar fáil** é; fanann a chomharthaí ina dtost
go dtí go mbeidh sé ar fáil nó go roghnófar aschur eile. Athnuaitear liosta na ngléasanna nuair a osclaítear é.
Sábháiltear an rogha ar leith do gach giuirléid sa chlárlann nó sna socruithe XML.

Cumaisctear comharthaí go huathoibríoch do gach aschur. Roinneann gléas a roghnaítear go sonrach agus Gléas
réamhshocraithe Windows a thagraíonn don ghléas céanna aon aschur amháin. Oibríonn gléasanna éagsúla go
neamhspleách; caomhnaítear an tonn sínis, leanúnachas an phas agus tús agus deireadh na dton ag nialas.
Sábhálann Aschur fuaime tástála ar an gcluaisín Feidhmchlár an gléas le haghaidh tástálacha gineadóra agus
réamhéisteachta toirte. Taispeánann Bíp an chórais Gléas réamhshocraithe Windows sa liosta liath; coinnítear an gléas tástála sábháilte. Úsáideann fuaim an aláraim agus a
chuid bípeanna roimh ré aschur réamhshocraithe Windows. Ní chumaisctear ach na bípeanna roimh ré le comharthaí
ama rialta ar an aschur céanna; seinntear comhaid fuaime an aláraim ar leithligh.

## Cloig bhreise

Is féidir le Féilire agus clog suas le dhá chlog bhreise a thaispeáint ar Ginearálta, lena n-ainmneacha agus a gcriosanna ama féin. Taispeánann gach clog lá áitiúil na seachtaine ansin freisin. Roghnaítear méid gach aghaidhe ar Cuma nó ina roghchlár deaschliceála. Níl lámh soicindí ag cloig bhreise. Coinníonn cur leis, baint agus athrú méide an ceangal le himill an limistéir oibre.

Ní athraíonn ach déchliceáil díreach ar an bpríomhaghaidh a lámh soicindí. Níl ach méideanna i roghchláir na gclog breise. Roinneann siad teanga, formáid ama, clónna agus fritháireamh na giuirléide; níl soicindí ina dtaispeáint dhigiteach.

## Formáid ama agus criosanna ama

Tugann Formáid ama ar Ginearálta De réir na teanga (réamhshocrú), 12 uair agus 24 uair. Fanann rogha láimhe tar éis athrú teanga. Leanann deighilteoirí agus marcóirí ama an teanga. Tá AM/PM cumasaithe ar dtús agus ní rialaíonn sé ach an marcóir i mód 12 uair; mura bhfuil marcóirí ag an teanga, úsáidtear AM/PM. Taispeánann cloig scáileáin é ar shraith ar leith faoin am. Úsáideann UTC formáid 24 uair i gcónaí. Leanann criosanna ainmnithe a rialacha áitiúla agus ama samhraidh; baineann an fritháireamh leis an dáta reatha. Is fritháirimh sheasta ó −12:00 go +14:00 i gcéimeanna 15 nóiméad iad na míreanna UTC ar leith, gan am samhraidh.

Úsáideann giuirléidí nua **Crios ama reatha Windows** mar réamhshocrú. Leanann an rogha seo crios ama reatha Windows agus socrú uathoibríoch an ama samhraidh. Coinníonn na giuirléidí atá ann cheana na criosanna ama atá roghnaithe acu. Baineann an rogha leis an gcrios ama; fanann an fhoinse ama chomhroinnte Windows nó NTP neamhspleách uirthi.

Cuirtear fritháireamh na giuirléide le UTC sula dtiontaítear an t-am chuig a crios ama, agus mar sin bogtar am an aistrithe go ham samhraidh nó uaidh freisin. Athraíonn clog atá deich soicind chun tosaigh deich soicind níos luaithe; athraíonn clog atá deich soicind ar gcúl deich soicind níos déanaí. Úsáideann na snáthaidí, an taispeáint dhigiteach, dátaí an fhéilire, na haláraim agus na comharthaí ama an t-am a fhaightear.

## Foinse ama agus logchomhad NTP

Ar an gcluaisín Am, roghnaítear am córais Windows nó freastalaithe NTP don fheidhmchlár iomlán. Ní athraíonn NTP ach am CalClock; ní athraítear clog Windows. Úsáidtear am an chórais go dtí an chéad fhreagra bailí. Is é NTP an réamhshocrú. Roghnaíonn an tacar uathoibríoch freastalaithe Seiceacha agus Slóvacacha, PTB don Eoraip nó tacar domhanda de réir réigiún an chórais. Scagtar tomhais de réir moille líonra agus diall ó fhreagraí eile. Tosaíonn Sioncronaigh anois tomhas nua láithreach.

Tar éis sioncronaithe, coinníonn CalClock an t-am go neamhspleách ar athruithe níos déanaí ar am córais Windows. Má chailltear an nasc nó má athraítear freastalaithe, leanann sé ón sioncronú bailí deireanach go dtí freagra nua; coinnítear an staid go dtí go ndúntar an feidhmchlár.

Tar éis sioncronú NTP rathúil, déantar seiceálacha uathoibríocha gach uair ag HH:00:10. Déantar iarrachtaí
teipthe arís tar éis 1 nóiméad go dtí an chéad rath sa seisiún reatha, agus tar éis 10 nóiméad ina dhiaidh
sin. Tosaíonn sioncronú de láimh láithreach.

Logálann Am iarratais NTP ó thús an fheidhmchláir. Tá dáta, am áitiúil an ríomhaire, freastalaí agus stádas sa taifead. Ciallaíonn OK freagra bailí agus θ a fhritháireamh ó am Windows; tugann ERR an chúis agus aon chód earráide. Taispeánann taifead deiridh grúpa an fritháireamh comhcheangailte Θ nuair atá tomhais inúsáidte ann. Tá na fritháirimh i milleasoicindí le ceithre ionad dheachúlacha: dearfach má tá an freastalaí chun tosaigh, diúltach má tá sé ar gcúl. Bunaítear Θ ar na tomhais ghlactha agus taispeántar sa stádas sioncronaithe é. Easpórtálann Sábháil an logchomhad CSV le fritháirimh agus sonraí earráide. Ní choinnítear taifid idir seisiúin; sábháil roimh imeacht más gá.

## Clog scáileáin

Is féidir le clog digiteach monatóir amháin nó níos mó a líonadh agus na cinn eile a dhorchú. Is céatadán d’airde an mhonatóra an clómhéid; tá cló, frithailiasáil, dathanna agus spásáil inmheánach ar fáil freisin. Is féidir UTC a chur ar shraith ar leith. Téacs bán ar chúlra dubh atá ann ar dtús. Nuair atá Socruithe oscailte, is réamhamharc beag inaistrithe é le cóimheas treoíochta an mhonatóra agus suíomh sábháilte. Ní bhogann an eangach an cineál seo. Folaíonn Esc an clog agus baintear dorchú fiú nuair atá Socruithe oscailte.

Folaítear an pointeoir tar éis tréimhse ghairid gan ghníomhaíocht os cionn an chloig nó monatóirí dorchaithe agus tagann sé ar ais le gluaiseacht luiche. Fanann sé infheicthe os cionn an réamhamhairc bhig.

## Tiomsú agus pacáistiú

Teastaíonn Microsoft Visual Studio leis an tacar uirlisí MSVC v145 agus Windows SDK. Oscail `CalClock.slnx`, roghnaigh `Release | x86` agus tiomsaigh an réiteach. Cruthaítear `Release\CalClock.exe`. Ní thacaítear ach le Win32/x86 mar éilíonn comhtháthú le rialtán cloig Windows comhoiriúnacht x86.

Le linn an tiomsaithe, gintear deilbhín an fheidhmchláir agus an leabharlann phacáilte ó
`CalClock/Resources/Resources.dll` san eolaire idirmheánach. Cuirtear an dá acmhainn san áireamh ag am
tiomsaithe trí rannán `TEXTINCLUDE 3` de `CalClock.rc`, ionas gur féidir le heagarthóir acmhainní Visual
Studio na dialóga a oscailt gan na comhaid ghinte, fiú tar éis an tiomsú a ghlanadh.

Baintear na sé fhuaim chloig as `CalClock/Resources/Bell.zip` le linn na tógála freisin agus leabaítear sa
chomhad inrite iad.

Ag am tosaithe, díphacáiltear an leabharlann leabaithe go díreach chuig
`%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll`. Athúsáidtear leabharlann chomhionann atá ann cheana.

Tar éis tiomsaithe, cruthaíonn `.\PackageRelease.ps1` `CalClock-<version>-win32.zip`, agus léitear an leagan ó `Release\CalClock.exe`. Tá `CalClock.exe` agus `license.txt` i bhfréamh na cartlainne. Tugtar na paraiméadair roghnacha sínithe `-SignerName`, `-SignToolPath` agus `-TimestampServer` ag am rite. Fíoraítear síniú bailí Authenticode atá ann agus ní athsholáthraítear é. Baintear seanphacáistí ZIP CalClock ag tús gach rite; stopann teip sínithe nó fíoraithe an pacáistiú.

Léitear luachanna réamhshocraithe na bparaiméadar sínithe freisin ó athróga timpeallachta úsáideora Windows:
`BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, `BUILD_TIMESTAMP_SERVER`. Tugtar tús áite
d’argóintí sainráite na líne ordaithe.

## Cuardach sa chabhair agus sa cheadúnas

Sa chabhair agus sa cheadúnas san fhuinneog Maidir le, osclaíonn Ctrl+F cuardach. Aimsíonn F3 an chéad
mheaitseáil eile agus Shift+F3 an ceann roimhe. Tacaítear le cásíogaireacht, focail iomlána, tús agus deireadh
línte, cuardach siar agus sloinn rialta. Coinníonn an stair na 30 cuardach is déanaí sa seisiún reatha.

## Cabhair agus ceadúnas a phriontáil

I gCabhair nó i dtéacs an cheadúnais in Eolas, priontálann Ctrl+P an téacs iomlán. Úsáideann Windows 11 an
dialóg priontála nua-aimseartha; úsáideann leaganacha níos sine de Windows, rith le cearta riarthóra nó teip
ar oscailt na dialóige nua-aimseartha an dialóg chlasaiceach.

## Cuma an fheidhmchláir

Ar an gcluaisín Feidhmchlár, cumasaíonn Deilbhín fógra eile an rogha Deilbhín fógra i stíl retró. Ní athraíonn
na roghanna ach an deilbhín fógra tar éis Cuir i bhfeidhm nó Sábháil.

Cuma na bhfuinneog: Réamhshocrú córais; Teidil Windows Basic; Teidil Windows Standard; Teidil Windows Classic;
Windows Standard; Windows Classic. Oibríonn na trí rogha barra teidil le téamaí rialtán nó gan iad. Cuireann
Réamhshocrú an chórais Díchumasaigh téamaí i bhfeidhm ar an bhfuinneog iomlán. Athraíonn barraí teidil Windows
Standard agus Windows Classic an cló agus grádán an chúlra; coinníonn cnaipí teidil agus an fráma 3T dathanna
an chórais. Fanann na teidil seo ag 10 pt; ní bhaineann an réamhshocrú 8 pt ach leis na rialtáin istigh.
Éilíonn an dá stíl iomlán go mbeidh téamaí díchumasaithe.

## Ceadúnas

Tá CalClock ar fáil faoin [gceadúnas MIT](../license.txt).

Copyright © Petr Červinka — FortSoft 2026

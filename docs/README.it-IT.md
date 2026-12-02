# CalClock

[Čeština](README.cs-CZ.md) · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · [Français](README.fr-FR.md) · [Español](README.es-ES.md) · **Italiano** · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · [Slovenčina](README.sk-SK.md) · [Dansk](README.da-DK.md) · [Suomi](README.fi-FI.md) · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · [Svenska](README.sv-SE.md) · [Türkçe](README.tr-TR.md) · [Eesti](README.et-EE.md) · [Gaeilge](README.ga-IE.md) · [Lietuvių](README.lt-LT.md) · [Latviešu](README.lv-LV.md) · [Magyar](README.hu-HU.md) · [Malti](README.mt-MT.md) · [Nederlands](README.nl-NL.md) · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · [Slovenščina](README.sl-SI.md) · [Crnogorski](README.cnr-Latn-ME.md) · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

CalClock è un’applicazione nativa Win32/x86 per Windows Vista e versioni successive che visualizza sul desktop orologi e calendari mobili configurabili indipendentemente. Funziona nell’area di notifica e non richiede una finestra di controllo permanente.

## Primi passi

Estrarre `CalClock.exe` e `license.txt` dal pacchetto ZIP in una cartella, quindi eseguire `CalClock.exe`. Non
sono necessari installazione o privilegi di amministratore. Per uscire, scegliere Esci dal menu dell’icona
nell’area di notifica.

## Funzionalità

- Fino a 32 widget configurabili indipendentemente
- Lingua, fuso orario, scostamento, visibilità e stato sempre in primo piano per ciascun widget
- Orologi analogici basati sul controllo Windows `ClockWndMain`, con rilevamento delle dimensioni disponibili e supporto della lancetta dei secondi
- Orologi digitali con caratteri, colori, opacità, margini interni, bordi, zero iniziale facoltativo e sfondo trasparente facoltativo
- Calendari nativi di Windows con selezione della data, quattro stili di bordo, colore del bordo configurabile, numeri delle settimane, scelta del primo giorno e 33 formati di copia
- Pannelli calendario e orologio con fino a due orologi aggiuntivi dotati di nome e fusi indipendenti, dimensioni separate dei quadranti, quattro stili di bordo, colore configurabile, testo UTC, zero iniziale e carattere distinto per ogni riga di testo
- Sveglie con scelta dei giorni, indicazione visiva, riproduzione audio interna, ripetizione, comandi locali e chiamate a script HTTP/HTTPS
- Segnali orari per ogni orologio a intervalli di 1, 5, 10, 15, 20, 30 o 60 minuti, con segnali simultanei uniti in una sola sequenza
- Comando Disattiva audio per ogni orologio e comando selezionabile Disattiva tutto l'audio nell’area di notifica
- Avvio automatico con Windows facoltativo
- Aggancio facoltativo ai bordi dell’area di lavoro entro cinque pixel durante il trascinamento, attivo per impostazione predefinita; l’aggancio resta valido quando cambiano le dimensioni
- Sincronizzazione NTP senza modificare l’orologio di sistema Windows
- Diverse preimpostazioni NTP per Cechia e Slovacchia, PTB, Ubuntu/NTP Pool o server personalizzati
- Impostazioni nel Registro o in XML, con importazione ed esportazione XML
- Comandi nell’area di notifica con ripristino dei widget nascosti più di recente
- Identificazione dei widget e disposizione stabile su una griglia senza sovrapposizioni
- Anteprima immediata dell’aspetto con annullamento e valori predefiniti per ogni widget
- Caratteri dell’applicazione e dei widget, stili visivi e smussatura ClearType, GDI o nessuna
- Interfaccia in 36 varianti linguistiche, con scelta indipendente per l’applicazione e ogni widget

## Tipi di widget

| Widget | Descrizione |
| --- | --- |
| Orologio analogico | Quadrante Windows mobile con dimensioni e lancetta dei secondi facoltativa offerte dalla versione corrente di Windows |
| Orologio digitale | Display digitale mobile configurabile con testo UTC, zero iniziale, bordi e sfondo trasparente facoltativi |
| Calendario | Calendario mensile nativo spostabile con selezione della data, bordi configurabili e formati di copia |
| Calendario con orologio | Pannello con calendario nativo, orologio analogico, righe di testo configurabili, UTC e bordi configurabili |
| Orologio su monitor | Orologio digitale che occupa uno o più monitor selezionati, con oscuramento facoltativo e UTC su una riga separata |

Al primo avvio, CalClock sceglie la lingua dell’interfaccia Windows e usa l’inglese americano se non è supportata. Crea un orologio analogico visibile come impostazione iniziale. Ogni widget conserva posizione e impostazioni tra le esecuzioni. Quando Impostazioni è aperto, un orologio su monitor è sempre rappresentato da un’anteprima spostabile con le proporzioni del monitor scelto. `Esc` nasconde l’orologio e rimuove l’oscuramento anche con Impostazioni attivo. Il puntatore scompare dopo una breve inattività sopra gli orologi su monitor e i monitor oscurati, e riappare al movimento del mouse. Rimane visibile sulla piccola anteprima delle Impostazioni.

## Comandi

- Trascinare un orologio o pannello con il pulsante sinistro del mouse.
- Trascinare un calendario autonomo dalla sua area libera.
- Fare clic destro su un widget o sull’icona di notifica per aprirne il menu contestuale.
- Un clic sinistro sull’icona di notifica nasconde i widget visibili. Se sono tutti nascosti, il clic successivo ripristina solo quelli nascosti più di recente.
- Un doppio clic sul quadrante attiva o disattiva i secondi. Nei pannelli calendario e orologio, solo il doppio clic direttamente sul quadrante principale cambia la lancetta dei secondi. Gli orologi aggiuntivi non la possiedono.
- `F1` apre la Guida, `B` le Impostazioni, `M` commuta Disattiva tutto l'audio ed `Esc` nasconde un widget o ferma una sveglia attiva.
- Premere `Alt+0`, `Alt+1`, `Alt+2` o `Alt+3` nei widget Orologio analogico e Calendario con orologio per scegliere la dimensione del quadrante principale, dalla più piccola alla più grande.
- Fare doppio clic su un widget nelle Impostazioni lo rende visibile se necessario, seleziona `Visibile` e lo identifica brevemente sul desktop.
- Aprire Impostazioni dal menu di un widget lo seleziona immediatamente.
- Rimuovi o Canc elimina tutti gli elementi selezionati quando si applicano le modifiche. `Ins` commuta la selezione dell’elemento corrente e sposta il cursore dell’elenco una riga in basso.
- `Ctrl+A` seleziona tutti i widget nell’elenco delle impostazioni. `Ctrl+C` copia i widget selezionati;
  `Ctrl+V` aggiunge le copie in fondo nell’ordine dell’elenco. Le copie comprendono tutte le impostazioni e
  ricevono un suffisso nella lingua dell’applicazione. Duplica esegue direttamente la stessa operazione. Sono
  ammessi fino a 32 widget. Se non c’è spazio per tutte le copie, vengono aggiunte quelle che rientrano nel
  limite, in ordine, e un messaggio segnala le rimanenti.

Nelle impostazioni e nel calcolatore di tempi, Ctrl+Tab passa alla scheda successiva e Ctrl+Shift+Tab a quella
precedente.

Aprendo le impostazioni dall’icona nell’area di notifica, viene selezionato l’ultimo widget scelto.

Impostazioni ricorda l’ultima scheda aperta e l’ultimo tipo aggiunto.

Le date del calendario possono essere copiate in 33 formati: locali, ordinabili, con giorno o mese iniziale, testuali e con giorno della settimana. Ogni maschera è disponibile in ogni lingua. Il formato breve locale predefinito segue la lingua del widget, così come i nomi di mesi e giorni. Le voci mostrano la maschera e un esempio aggiornato.

Un pannello calendario e orologio può mostrare fino a due orologi aggiuntivi. Attivarli in Generali e scegliere nome e fuso. I fusi con nome seguono le proprie regole dell’ora legale; gli scostamenti UTC fissi restano costanti. Quando sono attivi orologi aggiuntivi, ogni orologio mostra il proprio giorno locale sotto l’ora. Le tre liste delle dimensioni in Aspetto controllano, nell’ordine, l’orologio principale, Orologio 1 e Orologio 2. Il clic destro su un quadrante aggiuntivo ne permette la scelta delle dimensioni. Questi orologi omettono sempre i secondi e condividono lingua, formato, caratteri e scostamento del widget. Aggiungere, rimuovere o ridimensionare orologi mantiene il widget agganciato agli stessi bordi dell’area di lavoro.

Nel pannello, la data superiore è un collegamento che riporta il calendario a oggi; il testo inferiore del fuso apre le impostazioni classiche Data e ora di Windows.

I pannelli con calendario e orologio possono mostrare gli avvisi di data e ora di Windows sopra il collegamento inferiore. L’opzione **Avvisi su data e ora** nella scheda **Generali** è attiva per impostazione predefinita e viene salvata separatamente per ogni pannello. Quando sono pertinenti più avvisi, vengono mostrati uno sotto l’altro, come in Windows. Se l’opzione è disattivata o non ci sono avvisi pertinenti, il pannello mantiene le dimensioni e la disposizione originali, senza riservare spazi vuoti.

`Disponi in griglia` dispone i widget desktop visibili su una griglia stabile senza sovrapposizioni, mantenendo approssimativamente il posizionamento manuale. Il widget dal cui menu è stato richiamato resta fermo; il comando dell’area di notifica organizza ogni monitor separatamente. Gli orologi su monitor sono esclusi.

## Aspetto

Nei calendari autonomi, **Riga Oggi** nel menu o nella scheda Aspetto controlla la visibilità della riga inferiore. È selezionata per impostazione predefinita; deselezionandola si nasconde la riga e il calendario si riduce. La scelta viene salvata per widget. **Vai a oggi** resta disponibile e torna alla vista mensile. Quando la data cambia secondo l’ora del widget, una selezione corrispondente a Oggi passa al nuovo giorno. Le altre date selezionate rimangono fisse; iniziano a seguire Oggi solo se coincidono con la data odierna mentre il calendario è aperto. La vista del calendario viene mantenuta e l’indicatore e la riga Oggi vengono sempre aggiornati.

Le modifiche all’aspetto sono mostrate subito nell’anteprima del widget selezionato. `Aspetto predefinito` ripristina i valori predefiniti di quel tipo di widget. Chiudendo le impostazioni con modifiche non applicate, viene chiesto se salvarle. Questo avviso è attivo per impostazione predefinita e può essere disattivato nella scheda Applicazione.

Orologi digitali, calendari e pannelli condividono quattro stili di bordo. Il bordo semplice ha anche un colore configurabile; la larghezza è disponibile quando supportata dal widget. Gli orologi digitali trasparenti mantengono le stesse scelte di quelli opachi. La dimensione del carattere non è selezionabile per l’applicazione e il calendario; lo è invece per gli orologi digitali e i testi del pannello. I caratteri personalizzati del calendario sono supportati con l’aspetto classico di Windows o con i temi disattivati per il widget.

Lingua dell’applicazione, carattere dell’interfaccia, smussatura, archiviazione, avvio Windows e aggancio ai bordi sono globali e si configurano in Applicazione. La disattivazione dei temi in Applicazione riguarda Impostazioni, Guida, Informazioni, Calcolatore di tempi e Trova. Ogni widget usa la propria impostazione dei temi. Anche la sorgente dell’ora è globale. Lingua del widget, smussatura, stili, fuso, scostamento, sveglia e segnale orario sono indipendenti. L’antialiasing offre **ClearType**, **GDI** e **Nessuno**.

Gli stili Windows Standard e Windows Classic richiedono Disattiva temi e riguardano solo Impostazioni, Guida,
Informazioni, Calcolatore di tempi e Trova. Con il carattere di sistema predefinito, Windows Standard usa una
tavolozza grigia calda e Tahoma 8 pt, mentre Windows Classic usa un grigio neutro e Microsoft Sans Serif 8 pt.
Un carattere personalizzato dell’applicazione ha la precedenza. La licenza mantiene il carattere a larghezza
fissa. In questa modalità sono disponibili solo GDI e Nessuno per l’antialiasing: una scelta ClearType salvata
usa temporaneamente GDI e viene ripristinata disattivando la modalità. Se gli stili visivi sono disattivati in
Windows, tutte le opzioni di aspetto appaiono deselezionate e disabilitate senza modificare le scelte salvate.

Il cursore **Volume audio** in Sveglia controlla i file riprodotti internamente per ciascun widget e mostra il livello in dB. Il valore predefinito **−18 dB** preserva il livello originale del file (**100%**). Verso destra amplifica il suono; il massimo **0 dB** equivale a circa **794%** dell’ampiezza originale. L’estremo sinistro è **−∞ dB** (silenzio). Le modifiche hanno effetto durante la prova. L’amplificazione riguarda l’audio decodificato, inclusi WAV, MP3, WMA, AAC, M4A e FLAC quando supportati da Windows. La riproduzione precedente per file non decodificabili, come MIDI, è limitata al 100%.

**Riproduci suoneria integrata**: Nella scheda Sveglia, questa opzione attiva sei suonerie integrate. La
predefinita è Suoneria elettronica 1 (Bell3.mp3). La suoneria inizia subito e si ripete ogni cinque secondi
fino all’arresto della sveglia. Prova riproduce un solo squillo. Il cursore del volume separato sotto l’elenco
usa la stessa scala in dB della riproduzione dei file e agisce durante la prova. Attivazione, scelta e volume
sono salvati per ogni widget. La disattivazione dell’audio silenzia anche la suoneria.

I giorni della sveglia seguono il primo giorno della settimana della cultura selezionata per l’applicazione. I giorni salvati mantengono il significato dopo un cambio di lingua. Attivare dal menu una sveglia senza giorni selezionati apre la relativa scheda Sveglia invece di abilitare una sveglia che non può suonare.

**Zero iniziale** offre **Sì** (predefinito), **No, riserva spazio** e **No, senza spazio**. **No, riserva spazio** nasconde lo zero riservandone la larghezza reale nel carattere scelto; le altre cifre mantengono così la posizione anche con caratteri proporzionali. Gli orologi su monitor usano testo bianco su sfondo nero per impostazione predefinita.

## Calcolatore di tempi

Aprire Calcolatore di tempi dal menu di un widget o dell’icona nell’area di notifica. La scheda Intervallo di
tempo calcola la differenza tra due date e ore. La scheda Valori tondi evidenzia nel calendario valori tondi,
cifre ripetute e ricorrenze mensili e annuali dall’inizio scelto. La scheda Date e ore predefinite permette di
aggiungere, modificare, ordinare ed eliminare date e ore con una descrizione. Le date e le ore vengono salvate
separatamente in `%APPDATA%\FortSoft\CalClock\times.xml`. Le esportazioni delle impostazioni includono queste
voci. L’importazione conserva le voci esistenti e ignora solo quelle con lo stesso istante UTC e la stessa
descrizione completa, indipendentemente dal fuso di visualizzazione.

Una selezione corrispondente a Oggi segue la data corrente nel fuso orario iniziale, anche dopo la riapertura del calcolatore o il riavvio dell’applicazione. Le altre date selezionate rimangono fisse; iniziano a seguire Oggi solo se coincidono con la data odierna mentre il calendario è aperto. La vista del calendario viene mantenuta e l’indicatore e la riga Oggi vengono sempre aggiornati.

Ogni dato ha un proprio fuso orario, scelto dallo stesso elenco delle impostazioni. Il valore predefinito è il
fuso attuale di Windows. Si salvano un istante UTC univoco e il relativo fuso di visualizzazione. Cambiare
fuso conserva l’istante. Per un’ora ripetuta scegliere lo scostamento UTC; le ore locali inesistenti non
possono essere salvate. Le ore misurano il tempo trascorso; i conteggi di calendario usano il fuso iniziale.
Adesso usa l’ora di sistema Windows senza scostamento del widget, visualizzata nel fuso scelto.

L’importazione accetta anche un file XML separato con date e ore salvate; unisce questi dati senza modificare
le impostazioni dell’applicazione.

Nella scheda Evidenziazione è possibile scegliere le regole per evidenziare le date nel calendario. Per
impostazione predefinita sono evidenziati il giorno iniziale (valori zero), i valori tondi che terminano con
zeri, le prime nove settimane intere e le ricorrenze mensili e annuali. Le cifre ripetute da 1 a 9 (ad esempio
11, 111 o 66, 666) si possono attivare singolarmente e sono disattivate per impostazione predefinita.

Fare clic sull’intestazione di una colonna per ordinare i dati salvati per istante effettivo o per testo della
descrizione. Un altro clic inverte l’ordine; una freccia ne indica la direzione.

La posizione della finestra, la scheda attiva, i dati del calcolo e le opzioni di evidenziazione vengono
salvati con le impostazioni dell’applicazione nel Registro di sistema o in XML, secondo l’archivio scelto.

Esporta nella scheda delle date e ore salvate salva solo queste voci in un file XML separato. Importa in
questa scheda estrae solo date e ore, anche da un’esportazione delle impostazioni, e le unisce alle voci
esistenti.

## Ora e sveglie

Orologi digitali, pannelli calendario e orologio e orologi su monitor offrono **Secondo la lingua**, **12 ore** e **24 ore** in **Formato ora** su Generali. **Secondo la lingua** è la scelta predefinita: ad esempio l’inglese americano e australiano usano 12 ore, quello britannico 24. Una scelta manuale resta invariata cambiando lingua del widget. Separatori e indicatori AM/PM seguono la cultura; quelle senza indicatori propri usano **AM/PM** nel ciclo di 12 ore.

La casella **AM/PM** è selezionata per impostazione predefinita. Deselezionarla nasconde l’indicatore senza cambiare il ciclo di 12 ore. Gli orologi su monitor mostrano l’indicatore su una riga sotto l’ora, come UTC. UTC usa sempre il formato a 24 ore. Lo zero iniziale resta visibile, nascosto con spazio riservato o omesso secondo il suo apposito controllo.

I fusi con nome mostrano l’ora civile della località e ne seguono automaticamente le regole dell’ora legale. Lo scostamento accanto al nome corrisponde alla data corrente e viene aggiornato all’apertura dell’elenco. Le voci **UTC** separate offrono scostamenti fissi da **UTC−12:00** a **UTC+14:00**, a passi di 15 minuti e senza ora legale. Ogni widget può scegliere indipendentemente fuso locale, altro fuso con nome o scostamento UTC fisso.

I nuovi widget usano per impostazione predefinita **Fuso orario corrente di Windows**, che segue il fuso orario corrente di Windows e l’impostazione automatica dell’ora legale. I widget esistenti mantengono il fuso scelto. Questa opzione determina il fuso orario; la sorgente temporale condivisa, Windows o NTP, rimane indipendente.

Ogni widget può usare qualsiasi fuso Windows e uno scostamento con segno nella forma `[-]HH:mm:ss.ff`. L’immissione compatta viene interpretata da destra, iniziando dai secondi.

Lo scostamento è utile, ad esempio, negli studi di trasmissione per compensare il ritardo del percorso del segnale. Anticipare l’orologio dello studio del ritardo misurato permette al segnale orario di raggiungere gli ascoltatori al momento previsto.

Lo scostamento del widget viene applicato a UTC prima della conversione nel suo fuso orario, quindi sposta anche l’istante del cambio d’ora. Un orologio avanti di dieci secondi cambia dieci secondi prima; uno indietro di dieci secondi cambia dieci secondi dopo. Lancette, indicazione digitale, date del calendario, sveglie e segnali orari usano l’ora risultante.

La scheda Ora seleziona l’ora di sistema Windows o i server NTP configurati per l’intera applicazione e quindi per tutti i widget. NTP corregge solo l’ora visualizzata da CalClock; l’orologio di Windows non viene mai modificato. L’ora di sistema viene usata fino alla prima risposta valida. NTP è l’impostazione predefinita. Il gruppo automatico sceglie i server cechi e slovacchi, PTB per l’Europa o il pool globale in base all’area di sistema. Più misurazioni vengono filtrate in base al ritardo di rete e alle risposte anomale. Sincronizza ora avvia subito una nuova misurazione.

Dopo la sincronizzazione, l’orologio di CalClock continua a funzionare indipendentemente dalle successive modifiche all’ora di sistema Windows. Se la connessione si interrompe o si cambiano i server, continua dall’ultima sincronizzazione valida fino a una nuova risposta; questo stato viene mantenuto fino alla chiusura dell’applicazione.

Dopo una sincronizzazione NTP riuscita, i controlli automatici vengono eseguiti ogni ora a HH:00:10. I
tentativi non riusciti vengono ripetuti dopo 1 minuto fino alla prima sincronizzazione riuscita della sessione
e dopo 10 minuti in seguito. La sincronizzazione manuale inizia subito.

La scheda Ora registra le richieste ai server NTP dall’avvio dell’applicazione. Ogni voce contiene data e ora locale del computer, server e stato. OK indica una risposta valida e θ il suo scostamento dall’ora di sistema Windows. ERR indica il motivo dell’errore e l’eventuale codice. L’ultima voce di un gruppo di richieste mostra anche lo scostamento calcolato Θ quando sono disponibili misurazioni utilizzabili.

Gli scostamenti sono espressi in millisecondi con quattro cifre decimali. Un valore positivo indica che l’orologio del server è avanti rispetto a Windows; un valore negativo indica che è indietro. Θ tiene conto delle misurazioni accettate ed è mostrato anche nello stato di sincronizzazione.

Salva registro esporta le voci in CSV, compresi scostamenti e dettagli degli errori. Le voci non vengono conservate tra le sessioni; salvarle prima di uscire se si desidera mantenerle.

I widget orologio supportano sveglie per giorni scelti individualmente; tutti e sette sono attivi per impostazione predefinita. La sveglia rende visibile il proprio widget nascosto e lo porta davanti alle altre finestre senza modificare permanentemente lo stato sempre in primo piano. WAV, MP3, WMA, MIDI, AAC, M4A e FLAC sono riconosciuti per la riproduzione interna singola o ripetuta; il supporto effettivo dipende dai componenti multimediali di Windows installati. Altri file e comandi vengono passati a Windows in modo asincrono. Una sveglia può anche richiamare un URL HTTP o HTTPS. Indipendentemente, può usare il segnale a sei bip, il cui primo tono breve suona cinque secondi prima dell’ora impostata.

I toni della sveglia vengono programmati in base all’istante effettivo della prossima sveglia, dopo la conversione del fuso e l’applicazione dello scostamento del widget. Iniziano cinque secondi effettivi prima, anche quando l’orologio visualizzato salta direttamente all’ora della sveglia. Un’ora di sveglia saltata in primavera non attiva né sveglia né toni. Durante l’ora ripetuta in autunno, la sveglia e i suoi toni si attivano una sola volta per la stessa data e ora impostata.

Se CalClock rimane in esecuzione, dopo sospensione, ibernazione o ritardi di elaborazione ogni widget attiva una volta l’ultima sveglia persa, comprese le azioni configurate. Il riavvio di CalClock non recupera le vecchie sveglie; i segnali orari e i segnali acustici preliminari persi non vengono riprodotti in ritardo. «Riattiva il computer per la sveglia» è disattivato per impostazione predefinita e richiede CalClock in esecuzione e il supporto di Windows e dell’hardware; una riattivazione lenta può impedire i segnali preliminari in tempo.

Prova fa lampeggiare il quadrante o il bordo del pannello e verifica il file, il comando, l’audio e l’URL
HTTP/HTTPS dello script remoto configurati. Non riproduce i bip che precedono la sveglia. Ferma prova termina
l’anteprima visiva e il relativo audio interno; l’arresto della sveglia termina il suo audio interno.
Disattivare Sveglia attiva disabilita gli altri controlli della scheda Sveglia senza cancellarne i valori. La
prova richiede una sveglia attiva, l’opzione Esegui file o comando selezionata e il campo del file o comando
compilato.

La scheda Segnale contiene la casella Segnale orario attivo e pulsanti di opzione per intervalli di 1, 5, 10, 15, 20, 30 o 60 minuti secondo l’ora visualizzata dal widget. Inizialmente il segnale è disattivato e l’intervallo selezionato è di un’ora. Disattivare e riattivare Segnale nel menu del widget mantiene l’intervallo. Il menu mostra tra parentesi l’ora della sveglia e l’intervallo del segnale. L’intervallo di 20 minuti segnala :00, :20 e :40 di quell’ora. Segue il **Greenwich Time Signal (GTS)**: cinque bip brevi indicano gli ultimi cinque secondi e uno più lungo il limite esatto. Sono rispettati fuso, UTC, scostamenti e correzione NTP attuale. Segnale della sveglia e scheda Segnale restano indipendenti. Sono rispettati gli scostamenti frazionari; i toni sovrapposti di widget, sveglie e prove suonano senza interruzioni fino al termine dell’ultima sovrapposizione sulla stessa uscita audio.

**Suono del segnale orario** in Applicazione offre **Generatore integrato** (predefinito) e **Segnale acustico
di sistema**. Vale per tutti i segnali dei widget, inclusi quelli delle sveglie, e viene salvato globalmente.
Per il **Generatore integrato**, **Volume del segnale orario** indica il livello in dB per l’intera
applicazione. A destra si trova **0 dB**, la massima ampiezza sinusoidale senza distorsione; il silenzio è
**−∞ dB**. Il valore predefinito è **−18 dB**. Un bip già iniziato può terminare dopo l’arresto della prova.
**Prova** accanto a **Suono del segnale orario** avvia l’anteprima continua; **Ferma prova** la termina. Si
possono provare entrambi i modi e lo stato della prova non viene salvato. Tenere premuto il cursore del volume
avvia un’anteprima fino al rilascio del mouse, salvo quando è attiva la prova avviata dal pulsante. La
riproduzione inizia al successivo secondo intero, con toni brevi ogni secondo e uno lungo a :00, :05, :10 ecc.
La scelta è disponibile solo se il sistema supporta entrambe le modalità.

**Uscita audio**

**Uscita audio** nella scheda **Segnale** seleziona il dispositivo per i segnali orari periodici di ogni
widget con audio. Fuso orario, scostamento e intervallo del widget restano invariati. La scelta del generatore
e il volume rimangono globali nella scheda **Applicazione**. Con Segnale acustico di sistema, il selettore è
disabilitato e mostra il dispositivo predefinito di Windows. Il dispositivo scelto resta salvato e viene
ripristinato tornando a Generatore integrato. Disattivare Segnale orario attivo disabilita sia l’etichetta
dell’uscita audio sia il selettore senza cancellare la scelta. Windows Vista usa automaticamente il
generatore.

**Dispositivo predefinito di Windows** segue l’uscita predefinita attuale di Windows. Un dispositivo scelto
esplicitamente resta selezionato dopo la disconnessione e viene indicato come **Dispositivo non disponibile**; i suoi
segnali restano silenziosi finché non è disponibile o si sceglie un’altra uscita. L’elenco dei dispositivi si aggiorna
all’apertura. La selezione viene salvata separatamente per ogni widget nel Registro o nelle impostazioni XML.

I segnali vengono uniti automaticamente per ogni uscita. Un dispositivo scelto esplicitamente e Dispositivo
predefinito di Windows che indica lo stesso dispositivo condividono un’unica uscita. Dispositivi diversi
funzionano indipendentemente; si conservano la sinusoide, la continuità di fase e l’inizio e la fine dei toni
a zero. Uscita audio di prova nella scheda Applicazione memorizza il dispositivo per le prove del generatore e
l’anteprima del volume. Con Segnale acustico di sistema, questo selettore è disabilitato e mostra il
dispositivo predefinito di Windows, conservando la scelta salvata. L’audio della sveglia e i bip che la
precedono usano l’uscita predefinita di Windows. Solo i bip vengono uniti ai segnali orari periodici su questa
uscita.

Sveglia e segnale si possono attivare anche nel menu di ogni widget con supporto audio. La voce della sveglia mostra l’ora e, se non sono selezionati tutti i giorni, quelli attivi. Disattiva audio riguarda il widget e corrisponde alla casella Audio disattivato su Generali. Un Calendario autonomo non supporta sveglia, segnale orario o disattivazione audio. Nell’area di notifica il comando è Disattiva tutto l'audio; `M` su qualsiasi widget esegue la stessa commutazione globale. La riattivazione globale ripristina soltanto i widget silenziati dall’azione globale precedente. L’audio interno continua senza suono e torna udibile alla riattivazione. Un bip già iniziato può terminare; i successivi vengono saltati fino al ritorno dell’audio. Comandi non audio e script remoti non sono interessati.

## Impostazioni e menu

Ogni menu widget include i comandi pertinenti al tipo — visibilità, primo piano, secondi, dimensioni
analogiche o formato della data copiata — seguiti da `Disponi in griglia`, Calcolatore di tempi, Impostazioni,
Guida, Informazioni ed Esci. Il menu di notifica elenca i widget con il loro numero, poi Mostra tutto,
Nascondi tutto e Disattiva tutto l'audio. `Disponi in griglia`, in un gruppo separato, precede i comandi
dell’applicazione.

Mostrare o ripristinare widget li porta davanti alle altre finestre senza cambiare il loro stato sempre in primo piano. CalClock assicura almeno un widget visibile all’avvio. Un secondo avvio attiva l’istanza esistente e ripristina i widget nascosti più di recente se nessuno è visibile. Dopo il riavvio di Esplora risorse l’icona di notifica viene registrata di nuovo automaticamente. Se `ClockWndMain` non supporta i secondi nelle dimensioni scelte, Secondi è disattivato, ma la preferenza resta salvata per un’altra dimensione compatibile.

## Archiviazione delle impostazioni

Per impostazione predefinita, i dati vengono salvati in:

```text
HKEY_CURRENT_USER\Software\FortSoft\CalClock
```

L’archiviazione XML si abilita in Impostazioni e usa:

```text
%AppData%\FortSoft\CalClock\settings.xml
```

Importare un XML carica e salva subito le impostazioni nell’archivio attualmente scelto senza cambiarne il tipo. Lo stato silenzioso viene salvato per ogni widget audio.

## Compilazione

Requisiti:

- Microsoft Visual Studio con il set di strumenti MSVC v145
- Windows SDK

Durante la compilazione, l’icona dell’applicazione e la libreria compressa vengono generate da
`CalClock/Resources/Resources.dll` nella directory intermedia. Entrambe le risorse vengono incluse in fase di
compilazione tramite la sezione `TEXTINCLUDE 3` di `CalClock.rc`, quindi l’editor delle risorse di Visual
Studio può aprire le finestre di dialogo senza i file generati, anche dopo la pulizia della compilazione.

La compilazione estrae anche le sei suonerie da `CalClock/Resources/Bell.zip` e le incorpora nell’eseguibile.

All’avvio, la libreria incorporata viene estratta direttamente in
`%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll`. Se esiste già una libreria identica, viene riutilizzata.

Aprire `CalClock.slnx`, scegliere `Release | x86` e compilare la soluzione. L’eseguibile viene creato come:

```text
Release\CalClock.exe
```

È supportata solo la configurazione Win32/x86. Il progetto non offre intenzionalmente x64 perché l’integrazione con il controllo orologio Windows richiede compatibilità x86.

Dopo la compilazione, eseguire `.\PackageRelease.ps1` per creare `CalClock-<version>-win32.zip` con il programma e la
licenza.

I parametri di firma leggono i valori predefiniti anche dalle variabili d’ambiente utente di Windows:
`BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, `BUILD_TIMESTAMP_SERVER`. Gli argomenti
forniti esplicitamente nella riga di comando hanno la precedenza.

## Ricerca nella guida e nella licenza

Nella guida e nella licenza della finestra Informazioni, Ctrl+F apre Trova. F3 trova la corrispondenza
successiva e Shift+F3 quella precedente. Sono supportate maiuscole e minuscole, parole intere, inizio e fine
riga, ricerca all’indietro ed espressioni regolari. La cronologia conserva le ultime 30 ricerche della
sessione.

## Stampare la guida e la licenza

Nella guida o nel testo della licenza in Informazioni, Ctrl+P stampa tutto il testo. Windows 11 utilizza la
finestra di stampa moderna; le versioni precedenti di Windows, l’esecuzione con privilegi di amministratore o
un errore nell’apertura della finestra moderna utilizzano la finestra classica.

## Aspetto dell’applicazione

Nella scheda Applicazione, Icona di notifica alternativa abilita Icona di notifica retrò. Le due opzioni
modificano solo l’icona di notifica dopo Applica o Salva.

Aspetto delle finestre: Sistema; Titoli Windows Basic; Titoli Windows Standard; Titoli Windows Classic;
Windows Standard; Windows Classic. Le tre opzioni del titolo funzionano con o senza temi nei controlli.
Sistema applica Disattiva temi all’intera finestra. I titoli Windows Standard e Windows Classic cambiano
carattere e sfumatura dello sfondo; i pulsanti del titolo e il bordo 3D mantengono i colori di sistema. Questi
titoli restano a 10 pt; la dimensione predefinita di 8 pt vale solo per i controlli interni. Entrambi gli
stili completi richiedono temi disattivati.

## Licenza

CalClock è disponibile con [licenza MIT](../license.txt).

Copyright © Petr Červinka — FortSoft 2026

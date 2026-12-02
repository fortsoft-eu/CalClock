# CalClock

[Čeština](README.cs-CZ.md) · [English (US)](../README.md) · [English (UK)](README.en-GB.md) · [English (Australia)](README.en-AU.md) · [Deutsch](README.de-DE.md) · [Français](README.fr-FR.md) · [Español](README.es-ES.md) · [Italiano](README.it-IT.md) · [Português](README.pt-PT.md) · [Polski](README.pl-PL.md) · [Slovenčina](README.sk-SK.md) · [Dansk](README.da-DK.md) · [Suomi](README.fi-FI.md) · [Íslenska](README.is-IS.md) · [Norsk (bokmål)](README.nb-NO.md) · [Svenska](README.sv-SE.md) · **Türkçe** · [Eesti](README.et-EE.md) · [Gaeilge](README.ga-IE.md) · [Lietuvių](README.lt-LT.md) · [Latviešu](README.lv-LV.md) · [Magyar](README.hu-HU.md) · [Malti](README.mt-MT.md) · [Nederlands](README.nl-NL.md) · [Română](README.ro-RO.md) · [Ελληνικά](README.el-GR.md) · [Bosanski](README.bs-Latn-BA.md) · [Hrvatski](README.hr-HR.md) · [Slovenščina](README.sl-SI.md) · [Crnogorski](README.cnr-Latn-ME.md) · [Беларуская](README.be-BY.md) · [Български](README.bg-BG.md) · [Македонски](README.mk-MK.md) · [Српски](README.sr-Cyrl-RS.md) · [Українська](README.uk-UA.md) · [Русский](README.ru-RU.md)

CalClock, Windows Vista ve sonraki sürümler için geliştirilmiş yerel bir Win32/x86 uygulamasıdır. Windows masaüstünde birbirinden bağımsız ayarlanabilen, serbestçe taşınabilen saatler ve takvimler gösterir. Bildirim alanında çalışır ve sürekli açık bir denetim penceresi gerektirmez.

## Başlangıç

`CalClock.exe` ve `license.txt` dosyalarını ZIP paketinden bir klasöre çıkarıp `CalClock.exe` dosyasını
çalıştırın. Kurulum veya yönetici hakları gerekmez. Çıkmak için bildirim simgesinin menüsünden Çıkış’ı seçin.

## Özellikler

- Bağımsız ayarlanabilen en fazla 32 araç
- Her araç için ayrı dil, saat dilimi, zaman kaydırması, görünürlük ve her zaman üstte durumu
- Windows `ClockWndMain` denetimine dayanan, kullanılabilir boyutları otomatik algılayan ve saniye ibresini destekleyen analog saatler
- Yazı tipi, renk, opaklık, iç boşluk, kenarlık, isteğe bağlı baştaki sıfır ve saydam arka plan ayarları bulunan dijital saatler
- Tarih seçimi, dört kenarlık stili, ayarlanabilir kenarlık rengi, hafta numarası, ilk gün seçimi ve 33 kopyalama biçimi sunan yerel Windows takvimleri
- Ayrı saat dilimlerinde en fazla iki ek adlandırılmış saat, bağımsız kadran boyutları, dört kenarlık stili, ayarlanabilir renk, UTC metni, baştaki sıfır ve her metin satırı için ayrı yazı tipi sunan takvim ve saat panelleri
- Gün seçimi, görsel uyarı, dahili ses çalma, yineleme, yerel komutlar ve HTTP/HTTPS betik çağrıları bulunan alarmlar
- Her saat için 1, 5, 10, 15, 20, 30 veya 60 dakikalık zaman sinyalleri; eşzamanlı sinyaller tek bir dizi halinde birleştirilir
- Her saat için Sessize al komutu ve bildirim alanında işaretlenebilir Tümünü sessize al komutu
- İsteğe bağlı Windows ile otomatik başlatma
- Sürükleme sırasında çalışma alanı kenarlarına beş piksel içinde isteğe bağlı yapışma; varsayılan olarak açıktır ve boyut değiştiğinde kenara bağlılık korunur
- Windows sistem saatini değiştirmeden NTP eşitlemesi
- Çekya ve Slovakya, PTB, Ubuntu/NTP Pool veya özel sunucular için NTP ön ayarları
- XML içe ve dışa aktarma dahil Kayıt Defteri veya XML üzerinde ayar saklama
- En son gizlenen araçları geri getiren bildirim alanı denetimleri
- Araçları tanımlama ve çakışmayan, sabit bir ızgarada hizalama
- İptal etme ve araç başına varsayılan görünüm seçenekleriyle anlık görünüm önizlemesi
- Uygulama ve araç yazı tipleri, görsel stiller ve ClearType, GDI veya yumuşatma olmadan yazı görüntüleme
- 36 dil seçeneği sunan arayüz; uygulama ve her bir araç için bağımsız dil seçimi

## Araç türleri

| Araç | Açıklama |
| --- | --- |
| Analog saat | Geçerli Windows sürümünün sunduğu boyutlara ve isteğe bağlı saniye ibresine sahip, taşınabilir Windows kadranı |
| Dijital saat | İsteğe bağlı UTC metni, baştaki sıfır, kenarlık ve saydam arka plan sunan ayarlanabilir dijital gösterim |
| Takvim | Tarih seçimi, ayarlanabilir kenarlıklar ve kopyalama biçimleri bulunan taşınabilir yerel aylık takvim |
| Saatli takvim | Yerel takvim, analog saat, ayarlanabilir metin satırları, UTC gösterimi ve kenarlıkları birleştiren panel |
| Monitör saati | Seçilen bir veya daha fazla monitörü dolduran, isteğe bağlı karartma ve ayrı satırda UTC sunan dijital saat |

CalClock ilk başlatmada Windows arayüz dilini seçer; dil desteklenmiyorsa ABD İngilizcesini kullanır. Varsayılan olarak görünür bir analog saat oluşturur. Her araç, konumunu ve ayarlarını çalıştırmalar arasında korur. Ayarlar açıkken monitör saati, seçili monitörün en boy oranına sahip taşınabilir bir önizlemeyle temsil edilir. `Esc`, Ayarlar etkin olsa bile monitör saatini gizler ve karartmasını kaldırır. İşaretçi, monitör saatleri ve karartılmış monitörler üzerinde kısa süre hareketsiz kalınca gizlenir, fare hareket edince yeniden görünür. Ayarlar içindeki küçük önizleme üzerinde görünür kalır.

## Kullanım

- Saati veya paneli sol fare düğmesiyle sürükleyin.
- Bağımsız takvimi boş alanından sürükleyin.
- Bağlam menüsü için araca veya bildirim alanı simgesine sağ tıklayın.
- Bildirim simgesine sol tıklamak görünür araçları gizler. Hepsi gizliyse sonraki tıklama yalnızca en son gizlenenleri geri getirir.
- Saniye gösterimini değiştirmek için kadrana çift tıklayın. Saatli takvimde saniye ibresini yalnızca doğrudan ana kadrana çift tıklamak değiştirir. Ek saatlerde saniye ibresi yoktur.
- `F1` Yardım’ı, `B` Ayarlar’ı açar; `M` genel sessiz durumunu değiştirir; `Esc` aracı gizler veya etkin alarmı durdurur.
- Analog saat veya Saatli takvim aracında ana kadranın boyutunu küçükten büyüğe seçmek için `Alt+0`, `Alt+1`, `Alt+2` veya `Alt+3` tuşlarına basın.
- Ayarlar listesindeki araca çift tıklamak gerekirse onu görünür yapar, `Görünür` seçeneğini işaretler ve masaüstünde kısa süre tanımlar.
- Ayarlar’ı aracın bağlam menüsünden açmak o aracı hemen seçer.
- Delete seçili araçları kaldırır. `Insert` geçerli öğenin seçimini değiştirir ve liste imlecini bir satır aşağı taşır.
- `Ctrl+A`, Ayarlar listesindeki tüm araçları seçer. `Ctrl+C` seçilen araçları kopyalar; `Ctrl+V` kopyaları
  liste sırasıyla sona ekler. Kopyalar bütün ayarları içerir ve adlarına uygulama dilinde bir ek alır. Çoğalt
  aynı işlemi doğrudan yapar. En fazla 32 araç kullanılabilir. Tüm kopyalar sığmazsa sığanlar sırayla eklenir
  ve kalanlar için bildirim gösterilir.

Ayarlar ve zaman hesaplayıcı pencerelerinde Ctrl+Tab sonraki, Ctrl+Shift+Tab önceki sekmeye geçer.

Ayarlar bildirim alanındaki simgeden açıldığında en son seçilen araç yeniden seçilir.

Ayarlar son açık sekmeyi ve son eklenen araç türünü hatırlar. Küçük çalışma alanlarında pencere gerektiğinde yatay veya dikey kaydırma sağlar.

Takvim tarihleri 33 biçimde kopyalanabilir: yerel, sıralanabilir, gün veya ay önce, metin tabanlı ve haftanın gününü içeren biçimler. Her maske bütün arayüz dillerinde kullanılabilir. Varsayılan kısa yerel biçim aracın dilini izler; ay ve gün adları da aynı dili kullanır. Girdiler maskeyi ve güncel örneği gösterir.

Saatli takvim paneli en fazla iki ek saat gösterebilir. Her birini Genel’de etkinleştirip adını ve saat dilimini seçin. Adlandırılmış bölgeler kendi yaz saati kurallarını izler; sabit UTC kaydırmaları değişmez. Ek saatler etkinken her saat kendi yerel haftanın gününü saatin altında gösterir. Görünüm’deki üç boyut listesi sırasıyla ana saati, Saat 1’i ve Saat 2’yi denetler. Ek kadrana sağ tıklayarak boyut seçebilirsiniz. Ek saatler saniyeleri her zaman atlar ve aracın dilini, saat biçimini, yazı tiplerini ve zaman kaydırmasını paylaşır. Saat eklemek, kaldırmak veya boyutlandırmak aracın aynı çalışma alanı kenarlarına bağlılığını korur.

Panelin üst tarihi, takvimi bugüne döndüren bir bağlantıdır; alttaki saat dilimi metni Windows’un klasik Tarih ve Saat ayarlarını açar.

Takvim ve saat panelleri, alt bağlantının üzerinde Windows tarih ve saat bildirimlerini gösterebilir. **Genel** sekmesindeki **Tarih ve saat bildirimleri** seçeneği varsayılan olarak açıktır ve her panel için ayrı kaydedilir. Birden fazla bildirim geçerliyse Windows’taki gibi alt alta gösterilir. Seçenek kapalıysa veya geçerli bir bildirim yoksa panelin özgün boyutu ve düzeni korunur; boş alan ayrılmaz.

`Izgarada düzenle`, görünür masaüstü araçlarını yaklaşık elle yerleştirme düzenini koruyarak sabit ve çakışmayan bir ızgaraya yerleştirir. Komutun kendi menüsünden çağrıldığı araç yerinde kalır; bildirim alanındaki komut her monitörü ayrı düzenler. Monitör saatleri kapsam dışındadır.

## Görünüm

Bağımsız takvimlerde menüdeki veya Görünüm sekmesindeki **Bugün satırı**, alttaki satırın görünürlüğünü denetler. Varsayılan olarak işaretlidir; işareti kaldırmak satırı gizler ve takvimi küçültür. Seçim araç başına saklanır. **Bugüne git** menüde kullanılabilir kalır ve ay görünümüne döner. Widget’ın saatine göre tarih değiştiğinde, Bugün ile eşleşen seçim yeni güne ilerler. Seçilen diğer tarihler sabit kalır; yalnızca takvim açıkken bugünün tarihiyle eşleşirlerse Bugün’ü izlemeye başlarlar. Takvim görünümü korunur ve Bugün işareti ile satırı her zaman güncellenir.

Görünüm değişiklikleri seçili araçta hemen önizlenir. `Varsayılan görünüm`, o araç türünün varsayılan değerlerini geri yükler. Uygulanmamış değişiklikler varken Ayarlar kapatılırsa bunların kaydedilip kaydedilmeyeceği sorulur. Bu uyarı varsayılan olarak açıktır ve Uygulama sekmesinden kapatılabilir.

Dijital saatler, takvimler ve birleşik paneller dört kenarlık stilini paylaşır. Tek çizgili kenarlığın rengi de ayarlanabilir; genişlik denetimi aracın desteklediği yerlerde kullanılabilir. Saydam dijital saatlerde opak saatlerle aynı stiller bulunur. Uygulama ve takvim yazı tiplerinde boyut yoktur; dijital saatlerde ve panel metinlerinde vardır. Özel takvim yazı tipleri, Windows klasik görünümünde veya araç için temalar kapatıldığında desteklenir.

Uygulama dili, arayüz yazı tipi, yumuşatma, saklama, Windows ile başlatma ve kenara yapışma genel ayarlardır ve Uygulama’da yapılır. Uygulama sekmesinde temaları kapatmak Ayarlar, Yardım, Hakkında, Zaman hesaplayıcı ve Bul pencerelerini etkiler. Her araç kendi tema ayarını kullanır. Zaman kaynağı da geneldir. Araç dili, yumuşatma, stiller, saat dilimi, kaydırma, alarm ve zaman sinyali bağımsız ayarlanır. Yumuşatma **ClearType**, **GDI** ve **Yok** seçeneklerini sunar.

Windows Standard ve Windows Classic stilleri Temaları devre dışı bırak seçeneğini gerektirir ve yalnızca
Ayarlar, Yardım, Hakkında, Zaman hesaplayıcı ve Bul pencerelerini etkiler. Varsayılan sistem yazı tipiyle
Windows Standard sıcak gri palet ve Tahoma 8 pt, Windows Classic nötr gri palet ve Microsoft Sans Serif 8 pt
kullanır. Özel uygulama yazı tipi önceliklidir. Lisans metni eş aralıklı yazı tipini korur. Yalnızca GDI veya
Yok seçilebilir. Kayıtlı ClearType tercihi geçici olarak GDI ile uygulanır; stil kapatıldığında geri gelir.
Windows klasik görünümünde tüm görünüm seçenekleri işaretsiz ve gri görünür, uygulanmaz; kayıtlı tercihler
korunur.

Alarm’daki **Ses düzeyi** kaydırıcısı dahili çalınan dosyaları her araç için ayrı ayarlar ve düzeyi dB cinsinden gösterir. Varsayılan **−18 dB**, dosyanın özgün düzeyini (**100%**) korur. Sağa taşımak sesi yükseltir; en yüksek **0 dB**, özgün genliğin yaklaşık **794%** değeridir. En sol **−∞ dB** (sessizlik) konumudur. Değişiklikler ses testi sırasında etkilidir. Yükseltme, Windows desteklediğinde WAV, MP3, WMA, AAC, M4A ve FLAC dahil çözülmüş sese uygulanır. MIDI gibi çözülemeyen dosyaların eski çalma yöntemi 100% ile sınırlıdır.

**Dahili zil sesini çal**: Alarm sekmesindeki bu seçenek altı dahili zil sesini etkinleştirir. Varsayılan
Elektronik zil 1’dir (Bell3.mp3). Zil hemen başlar ve alarm durdurulana kadar beş saniyede bir tekrarlanır.
Test tek bir zil çalar. Listenin altındaki ayrı ses kaydırıcısı dosya oynatmayla aynı dB ölçeğini kullanır ve
test sırasında da etkilidir. Etkinlik, seçim ve ses düzeyi her araç için saklanır. Sessize alma zili de
susturur.

Alarmın gün denetimleri seçilen uygulama kültürünün ilk hafta gününü izler. Kaydedilmiş günler dil değişince anlamlarını korur. Hiç gün seçilmeden menüden alarm açmak, çalamayacak bir alarmı etkinleştirmek yerine aracın Alarm sekmesini açar.

**Baştaki sıfır**, **Evet** (varsayılan), **Hayır, yer ayır** ve **Hayır, boşluksuz** seçeneklerini sunar. **Hayır, yer ayır**, sıfırı gizler ama seçili yazı tipindeki gerçek genişliğini korur; diğer rakamlar orantılı yazı tiplerinde bile yerinde kalır. Monitör saatleri varsayılan olarak siyah zemin üzerinde beyaz metin kullanır.

## Zaman hesaplayıcı

Herhangi bir aracın menüsünden veya bildirim alanı simgesinin menüsünden Zaman hesaplayıcı seçeneğini açın.
Zaman aralığı iki tarih ve saat arasındaki farkı hesaplar. Yuvarlak değerler, seçilen başlangıçtan itibaren
yuvarlak değerleri, yinelenen rakamları ve aylık ve yıllık dönümleri takvimde vurgular. Kayıtlı tarih ve
saatler, açıklamalı tarih ve saatleri eklemenizi, düzenlemenizi, sıralamanızı ve silmenizi sağlar. Tarih ve
saatler ayrı olarak `%APPDATA%\FortSoft\CalClock\times.xml` dosyasına kaydedilir. Ayarların dışa aktarımı bu
kayıtları içerir. İçe aktarma mevcut kayıtları korur ve yalnızca aynı UTC anına ve tamamen aynı açıklamaya
sahip kayıtları, görüntüleme saat diliminden bağımsız olarak atlar.

Bugün ile eşleşen seçim, hesap makinesi yeniden açıldığında veya uygulama yeniden başlatıldığında da başlangıç saat dilimindeki güncel tarihi izler. Seçilen diğer tarihler sabit kalır; yalnızca takvim açıkken bugünün tarihiyle eşleşirlerse Bugün’ü izlemeye başlarlar. Takvim görünümü korunur ve Bugün işareti ile satırı her zaman güncellenir.

Her girişin Ayarlar ile aynı listedeki seçeneklerden kendi saat dilimi vardır. Varsayılan, Windows’un geçerli
saat dilimidir. Kesin bir UTC anı ve görüntüleme saat dilimi kaydedilir. Saat dilimini değiştirmek anı korur.
Tekrarlanan saatte UTC farkını seçin; var olmayan yerel saatler kaydedilemez. Saatler geçen süreyi ölçer;
takvim hesapları başlangıç saat dilimini kullanır. Şimdi, widget farkı olmadan Windows sistem saatini seçili
saat diliminde gösterir.

İçe aktarma, kayıtlı tarih ve saatleri içeren ayrı bir XML dosyasını da kabul eder; uygulama ayarlarını
değiştirmeden kayıtları birleştirir.

Vurgulama sekmesinde takvimdeki tarihleri vurgulamak için kullanılacak kuralları seçebilirsiniz. Varsayılan
olarak başlangıç günü (sıfır değerleri), sıfırlarla biten yuvarlak değerler, ilk dokuz tam hafta ve aylık ve
yıllık dönümler vurgulanır. Tekrarlanan 1–9 rakamları (örneğin 11, 111 veya 66, 666) ayrı ayrı
etkinleştirilebilir ve varsayılan olarak kapalıdır.

Kaydedilmiş kayıtları gerçek zaman noktasına veya açıklama metnine göre sıralamak için sütun başlığına
tıklayın. Yeniden tıklamak sıralamayı tersine çevirir; ok, yönü gösterir.

Pencere konumu, etkin sekme, hesaplama girdileri ve vurgulama seçimleri, seçilen depolama seçeneğine göre
uygulama ayarlarıyla birlikte kayıt defterine veya XML dosyasına kaydedilir.

Kayıtlı tarih ve saatler sekmesindeki dışa aktarma yalnızca bu kayıtları ayrı bir XML dosyasına kaydeder. Bu
sekmedeki içe aktarma, ayarların dışa aktarıldığı bir dosyadan bile yalnızca tarih ve saatleri alıp mevcut
kayıtlarla birleştirir.

## Saat ve alarmlar

Dijital saatler, saatli takvim panelleri ve monitör saatleri Genel’deki **Saat biçimi** altında **Dile göre**, **12 saat** ve **24 saat** seçeneklerini sunar. Varsayılan **Dile göre** aracın dilini izler: örneğin ABD ve Avustralya İngilizcesi 12, Britanya İngilizcesi 24 saat kullanır. Elle seçilen döngü dil değişince korunur. Ayraçlar ve AM/PM göstergeleri seçili kültürü izler; kendi göstergesi olmayan kültürler 12 saat kipinde **AM/PM** kullanır.

**AM/PM** varsayılan olarak işaretlidir. İşareti kaldırmak göstergeyi gizler, 12 saat döngüsünü değiştirmez. Monitör saatleri göstergeyi UTC gibi saatin altında ayrı satırda gösterir. UTC her zaman 24 saatlik düzeni kullanır. Baştaki sıfır ayarı, sıfırın görünmesini, yer ayrılarak gizlenmesini veya atlanmasını belirlemeyi sürdürür.

Adlandırılmış saat dilimleri seçili yerin resmî yerel saatini gösterir ve o yerin yaz saati kurallarını otomatik izler. Adın yanındaki fark geçerli tarihe aittir ve liste açılırken yenilenir. Bağımsız **UTC** girdileri **UTC−12:00** ile **UTC+14:00** arasında 15 dakikalık adımlarla, yaz saati değişimi olmadan sabit kaydırmalar sunar. Her araç için yerel bölge, başka bir adlandırılmış bölge veya sabit UTC kaydırması bağımsız seçilebilir.

Yeni araçlarda varsayılan seçenek **Geçerli Windows saat dilimi** olur. Bu seçenek Windows’un geçerli saat dilimini ve otomatik yaz saati ayarını izler. Mevcut araçlar seçili saat dilimlerini korur. Bu seçim saat dilimini belirler; ortak Windows veya NTP zaman kaynağı bundan bağımsızdır.

Her araç herhangi bir Windows saat dilimini ve `[-]HH:mm:ss.ff` biçiminde işaretli kaydırmayı kullanabilir. Kısa giriş sağdan, saniyelerden başlayarak yorumlanır.

Kaydırma, örneğin yayın stüdyolarında iletim yolunun gecikmesini telafi etmek için yararlıdır. Stüdyo saatini ölçülen gecikme kadar ileri almak zaman sinyalinin dinleyicilere hedeflenen anda ulaşmasını sağlar.

Aracın zaman kaydırması, saat dilimine dönüştürülmeden önce UTC’ye uygulanır; böylece yaz saati uygulamasına geçiş veya uygulamadan çıkış anını da kaydırır. On saniye ileri ayarlanmış saat on saniye erken, on saniye geri ayarlanmış saat on saniye geç değişir. İbreler, dijital gösterim, takvim tarihleri, alarmlar ve saat sinyalleri sonuçta elde edilen zamanı kullanır.

Zaman sekmesi tüm uygulama için Windows zamanını veya NTP sunucularını seçer. NTP yalnızca CalClock'u düzeltir ve Windows'u hiçbir zaman değiştirmez. NTP varsayılandır; otomatik küme bölgeye göre sunucu seçer ve ölçümleri gecikme ile aykırı değerlere göre süzer.

Eşitlemeden sonra CalClock saati, Windows sistem saatinde daha sonra yapılan değişikliklerden bağımsız olarak ilerler. Bağlantı kesilirse veya sunucular değiştirilirse yeni bir yanıt alınana kadar son geçerli eşitlemeden itibaren ilerlemeye devam eder; bu durum uygulama kapatılana kadar korunur.

Başarılı bir NTP eşitlemesinden sonra otomatik denetimler her saat HH:00:10 anında yapılır. Başarısız
denemeler, geçerli oturumdaki ilk başarılı eşitlemeye kadar 1 dakika, sonrasında 10 dakika sonra yinelenir.
Elle eşitleme hemen başlar.

Zaman sekmesi, uygulama başlatıldığından beri NTP sunucu sorgularını kaydeder. Her kayıt tarih ve bilgisayarın yerel saatini, sunucuyu ve durumu içerir. OK geçerli bir yanıtı, θ ise bu yanıtın Windows sistem saatinden farkını gösterir. ERR başarısızlığın nedenini ve varsa hata kodunu belirtir. Kullanılabilir ölçümler varsa sorgu grubunun son kaydı hesaplanan zaman farkını Θ olarak da gösterir.

Zaman farkları milisaniye cinsinden dört ondalık basamakla gösterilir. Pozitif değer sunucu saatinin Windows’tan ileride, negatif değer geride olduğunu belirtir. Θ kabul edilen ölçümleri yansıtır ve eşitleme durumunda da gösterilir.

Günlüğü kaydet, zaman farkları ve hata ayrıntıları dahil kayıtları CSV’ye aktarır. Kayıtlar uygulama oturumları arasında korunmaz; saklamak istiyorsanız uygulamadan çıkmadan önce kaydedin.

Saat araçları ayrı seçilen hafta günlerinde alarm sunar; varsayılan olarak yedi gün de etkindir. Alarm gizli aracını gösterir ve her zaman üstte ayarını kalıcı değiştirmeden diğer pencerelerin önüne getirir. WAV, MP3, WMA, MIDI, AAC, M4A ve FLAC tek seferlik veya döngülü dahili çalma için tanınır; gerçek çözme desteği Windows’taki çoklu ortam bileşenlerine bağlıdır. Diğer dosya ve komutlar Windows’a eşzamansız iletilir. Alarm HTTP veya HTTPS adresi de çağırabilir. Bunlardan bağımsız olarak ilk kısa bipin alarm saatinden beş saniye önce başladığı altı bipli zaman sinyalini kullanabilir.

Alarmın ses sinyalleri, saat dilimi dönüşümü ve araç kaydırması uygulandıktan sonraki gerçek alarm anına göre planlanır. Gösterilen saat doğrudan alarm saatine atlasa bile sinyaller bu andan beş gerçek saniye önce başlar. İlkbaharda atlanan bir alarm saati ne alarmı ne de sinyallerini başlatır. Sonbaharda tekrarlanan saatte, aynı tarih ve ayarlı saat için alarm ve sinyalleri yalnızca bir kez çalar.

CalClock çalışmaya devam ediyorsa uyku, hazırda bekletme veya işleme gecikmesinden sonra her araç, yapılandırılmış eylemleriyle birlikte kaçırılan son alarmını bir kez çalıştırır. CalClock yeniden başlatıldığında eski alarmlar tekrarlanmaz; kaçırılan zaman sinyalleri ve alarm öncesi bipler sonradan çalınmaz. “Alarm için bilgisayarı uyandır” varsayılan olarak kapalıdır; CalClock’un çalışmasını ve Windows ile donanımın bu özelliği desteklemesini gerektirir. Yavaş uyanma, alarm öncesi biplerin zamanında çalınmasını engelleyebilir.

Alarm etkin seçili değilse Alarm sekmesindeki diğer denetimler gri ve devre dışıdır; değerleri korunur. Alarmı devre dışı bırakmak çalışan testi de durdurur.

Test görsel uyarıyı gösterir ve dosya, komut, ses ve uzak betik adresini eşzamansız dener. Test için Alarm etkin ve Dosya veya komut çalıştır seçili olmalı, dosya veya komut alanı boş olmamalıdır. Test, alarmın zaman sinyalini çalmaz. Testi durdur, dahili sesi ve görsel önizlemeyi bitirir.

Sinyal sekmesinde Zaman sinyali etkin onay kutusu ve aracın gösterdiği saate göre 1, 5, 10, 15, 20, 30 veya 60 dakikalık aralıklar için seçenek düğmeleri bulunur. Sinyal başlangıçta kapalıdır ve bir saatlik aralık seçilidir. Araç menüsünde Sinyal seçeneğini kapatıp açmak aralığı korur. Menü, alarm saatini ve sinyal aralığını parantez içinde gösterir. 20 dakikalık aralık bu saatin :00, :20 ve :40 dakikalarında çalar. Düzen **Greenwich Time Signal (GTS)** biçimindedir: beş kısa bip son beş saniyeyi, uzun bip tam sınırı işaretler. Saat dilimleri, UTC, kaydırmalar ve geçerli NTP düzeltmesi dikkate alınır. Alarm sinyali ve Sinyal sekmesi ayrı ayarlanır; zamanları aynı ana denk gelirse CalClock tek bir ortak dizi çalar. Kesirli kaydırmalar korunur; aynı ses çıkışındaki araç, alarm ve test tonları son örtüşme bitene kadar kesintisiz sürer.

Uygulama’daki **Zaman sinyali sesi**, **Yerleşik üreteç** (varsayılan) ve **Sistem bip sesi** seçeneklerini sunar. Seçim alarmlar dahil tüm araç sinyallerine uygulanır ve genel ayarlara kaydedilir. **Yerleşik üreteç** için **Zaman sinyali ses düzeyi** tüm uygulamanın düzeyini dB olarak gösterir. Sağ uç **0 dB**, bozulmamış sinüs dalgasının en yüksek genliğidir; sessizlik **−∞ dB** değeridir. Varsayılan **−18 dB**’dir. Üreteç, test durdurulurken de tonları sıfır geçişinde başlatır ve bitirir. Test durdurulduğunda başlamış olan ton tamamlanabilir. Eşzamanlı diğer zaman sinyalleri devam edebilir. **Zaman sinyali sesi** yanındaki **Test et** sürekli önizlemeyi başlatır; **Testi durdur** bitirir. İki yöntem de test edilebilir ve test durumu kaydedilmez. Ses düzeyi kaydırıcısını fareyle tutmak da düğmeden başlatılmış test çalışmıyorsa fare bırakılana kadar önizleme yapar. Çalma sonraki tam saniyede başlar: her saniye kısa, :00, :05, :10 vb. anlarda uzun ton duyulur. Ses seçimi yalnızca sistem her iki yöntemi destekliyorsa kullanılabilir.

**Ses çıkışı**

Sinyal sekmesindeki Ses çıkışı, ses destekleyen her aracın düzenli zaman sinyalleri için bir aygıt seçer.
Aracın saat dilimi, zaman kaydırması ve aralığı değişmez. Üreteç seçimi ve sinyal ses düzeyi, Uygulama
sekmesinde uygulamanın tamamı için geçerli olmaya devam eder. Sistem bip sesi seçildiğinde çıkış listesi gri
olur ve Windows varsayılan aygıtı seçeneğini gösterir. Kayıtlı aygıt tercihi korunur; Yerleşik üreteç
seçilince yeniden gösterilir. Zaman sinyali kapalıysa Ses çıkışı etiketi de gri olur. Windows Vista üreteci
otomatik olarak kullanır.

**Windows varsayılan aygıtı**, Windows'un geçerli varsayılan ses çıkışını izler. Açıkça seçilen bir aygıtın bağlantısı
kesilirse seçim korunur ve **Aygıt kullanılamıyor** olarak görünür; aygıt kullanılabilir olana veya başka bir çıkış
seçilene kadar sinyalleri sessiz kalır. Aygıt listesi açıldığında yenilenir. Seçim her araç için kayıt defteri veya
XML ayarlarında ayrı ayrı saklanır.

Sinyaller her çıkış için otomatik birleştirilir. Açıkça seçilen aygıt ile aynı aygıta işaret eden Windows
varsayılan aygıtı tek çıkışı paylaşır. Farklı aygıtlar bağımsız çalışır; sinüs dalgası, faz sürekliliği ve
tonların sıfırda başlayıp bitmesi korunur. Uygulama sekmesindeki Test ses çıkışı, üreteç testleri ve ses
düzeyi önizlemeleri için aygıtı kaydeder. Sistem bip sesi bu listede Windows varsayılan aygıtı seçeneğini gri gösterir; kayıtlı test aygıtı tercihi korunur. Alarm sesi
ve alarm öncesi bipler Windows varsayılan çıkışını kullanır. Yalnızca alarm öncesi bipler aynı çıkıştaki
düzenli zaman sinyalleriyle birleştirilir; alarm ses dosyaları ayrı çalınır.

Alarm ve zaman sinyali ses destekleyen araçların bağlam menüsünden de açılabilir. Alarm öğesi saatini ve tüm günler seçili değilse etkin günleri gösterir. Sessize al komutu kendi aracını etkiler ve Genel’deki seçimle eşleşir. Bağımsız Takvim alarmı, zaman sinyalini veya sessize almayı desteklemez. Bildirim alanındaki komut Tümünü sessize al’dır; herhangi bir araç üzerinde `M` aynı genel geçişi yapar. Genel sessizliği kaldırmak yalnızca önceki genel eylemin susturduğu araçları geri getirir. Dahili ses sessizce ilerler ve sessizlik kaldırılınca yeniden duyulur. Başlamış bip bitebilir; sonraki bipler ses açılana kadar atlanır. Ses dışı komutlar ve uzak betikler etkilenmez.

## Ayarlar ve menüler

Her araç menüsü türüne uygun komutları — görünürlük, her zaman üstte, saniyeler, analog boyut veya tarih
kopyalama biçimi — ve ardından `Izgarada düzenle`, Zaman hesaplayıcı, Ayarlar, Yardım, Hakkında ve Çıkış’ı
içerir. Bildirim menüsü tüm araçları sıra numaralarıyla listeler, ardından Tümünü göster, Tümünü gizle ve
Tümünü sessize al gelir. Ayrı gruptaki `Izgarada düzenle` uygulama komutlarından önce yer alır.

Araçları göstermek veya geri getirmek her zaman üstte durumunu değiştirmeden onları diğer pencerelerin önüne taşır. CalClock başlangıçta en az bir görünür araç sağlar. İkinci çalıştırma var olan örneği etkinleştirir ve görünür araç yoksa en son gizlenenleri geri getirir. Windows Gezgini yeniden başladığında bildirim simgesi otomatik yeniden kaydedilir. `ClockWndMain` seçili boyutta saniye ibresini desteklemiyorsa Saniyeler komutu devre dışı kalır, ancak tercih başka bir desteklenen boyut için saklanır.

## Ayarların saklanması

Ayarlar varsayılan olarak şurada saklanır:

```text
HKEY_CURRENT_USER\Software\FortSoft\CalClock
```

XML saklama Ayarlar’dan etkinleştirilebilir ve şunu kullanır:

```text
%AppData%\FortSoft\CalClock\settings.xml
```

XML içe aktarmak ayarları hemen yükler ve saklama türünü değiştirmeden seçili konuma kaydeder. Sessiz durumu her sesli araç için ayrı saklanır.

## Derleme

Gereksinimler:

- MSVC v145 araç takımına sahip Microsoft Visual Studio
- Windows SDK

Derleme sırasında uygulama simgesi ve paketlenmiş kitaplık, `CalClock/Resources/Resources.dll` dosyasından ara
dizinde oluşturulur. Her iki kaynak da `CalClock.rc` dosyasının `TEXTINCLUDE 3` bölümü aracılığıyla derleme
sırasında eklenir. Böylece Visual Studio kaynak düzenleyicisi, derleme çıktıları temizlendikten sonra bile
oluşturulan dosyalar olmadan iletişim kutularını açabilir.

Derleme sırasında `CalClock/Resources/Bell.zip` arşivindeki altı zil sesi de çıkarılır ve çalıştırılabilir
dosyaya gömülür.

Başlangıçta gömülü kitaplık doğrudan `%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll` dosyasına çıkarılır.
Aynı içeriğe sahip bir kitaplık zaten varsa yeniden kullanılır.

`CalClock.slnx` dosyasını açın, `Release | x86` seçin ve çözümü derleyin. Çalıştırılabilir dosya şu konumda oluşturulur:

```text
Release\CalClock.exe
```

Yalnızca Win32/x86 yapılandırması desteklenir. Windows saat denetimiyle bütünleşme x86 uyumluluğu gerektirdiğinden proje bilinçli olarak x64 yapılandırması sağlamaz.

Derlemeden sonra programı ve lisansını içeren `CalClock-<version>-win32.zip` paketini oluşturmak için
`.\PackageRelease.ps1` komutunu çalıştırın.

İmzalama parametrelerinin varsayılan değerleri Windows kullanıcı ortam değişkenlerinden de okunur:
`BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, `BUILD_TIMESTAMP_SERVER`. Açıkça
belirtilen komut satırı bağımsız değişkenleri önceliklidir.

## Yardımda ve lisansta arama

Yardımda ve Hakkında penceresindeki lisansta Ctrl+F aramayı açar. F3 sonraki, Shift+F3 önceki eşleşmeyi bulur.
Büyük/küçük harf duyarlılığı, tam sözcükler, satır başı ve sonu, geriye arama ve düzenli ifadeler desteklenir.
Geçmiş, geçerli oturumdaki son 30 aramayı tutar.

## Yardımı ve lisansı yazdırma

Yardımda veya Hakkında penceresindeki lisans metninde Ctrl+P tüm metni yazdırır. Windows 11 modern yazdırma
iletişim kutusunu kullanır; eski Windows sürümleri, yönetici olarak çalıştırma veya modern kutunun açılamaması
durumunda klasik yazdırma iletişim kutusu kullanılır.

## Uygulama görünümü

Uygulama sekmesinde Alternatif bildirim simgesi, Retro bildirim simgesi seçeneğini etkinleştirir. Her iki
seçenek de yalnızca bildirim simgesini Uygula veya Kaydet sonrasında değiştirir.

Pencere görünümü: Sistem; Windows Basic başlıkları; Windows Standard başlıkları; Windows Classic başlıkları;
Windows Standard; Windows Classic. Üç başlık seçeneği de denetim temaları açıkken veya kapalıyken çalışır.
Sistem, Temaları devre dışı bırak seçimini tüm pencereye uygular. Windows Standard ve Windows Classic
başlıkları yazı tipini ve arka plan geçişini değiştirir; başlık düğmeleri ve 3D kenarlık sistem renklerini
korur. Bu başlıklar 10 pt olarak kalır; varsayılan 8 pt yalnızca iç denetimlere uygulanır. İki tam pencere
stili de temaların devre dışı olmasını gerektirir.

## Lisans

CalClock, [MIT Lisansı](../license.txt) altında sunulur.

Copyright © Petr Červinka — FortSoft 2026

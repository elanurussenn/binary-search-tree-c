# 🌳 C Dili ile İkili Arama Ağacı (Binary Search Tree - BST) Uygulaması

Bu proje; C programlama dili kullanılarak geliştirilmiş, dinamik bellek yönetimli (pointer tabanlı) ve dosya entegrasyonlu (File I/O) bir **İkili Arama Ağacı (BST)** simülasyonudur. Sistem, harici bir metin dosyasından aldığı sayı dizileriyle ağaç mimarisini inşa eder ve kullanıcıya konsol (CLI) üzerinden gelişmiş ağaç operasyonları sunar.

---

##  Dosya Yapısı ve Veri Seti

* **`main.c`**: Projenin veri yapısı tanımlamalarını, bellek yönetimini (malloc/free), arama-silme algoritmalarını ve kullanıcı arayüzünü içeren ana kod dosyası.
* **`23100011076_binarytrees.txt`**: Programın başlangıçta otomatik olarak okuduğu, ağaç düğümlerini oluşturacak tam sayı listesini barındıran veri dosyası.

---

##  Fonksiyonel Özellikler ve Modüller

Sistem, veri yapısı standartlarına uygun olarak tasarlanmış şu temel fonksiyonları içerir:

1. **Dinamik Veri Yükleme (`dosyadakiSayilariOku`):** Program çalıştırıldığı anda `23100011076_binarytrees.txt` dosyasını tarar ve okuduğu tüm sayıları sırasıyla ağaç mimarisine ekler.
2. **Ağaç Yapısına Ekleme (`ekle`):** Yeni eklenen düğümleri BST kuralına göre (küçükler sola, büyükler sağa) yerleştirir. Düğümlerin `parent` pointer'larını da atayarak çift yönlü ağaç takibine olanak tanır.
3. **Düğüm Silme (`silme`):** Silme işlemi için 3 farklı senaryoyu yönetir:
   * Çocuksuz (yaprak) düğüm silme.
   * Tek çocuklu düğüm silme.
   * İki çocuklu düğüm silme (Silinen düğümün yerine sağ alt ağacın en küçük -minimum- elemanı getirilerek ağaç bütünlüğü korunur).
4. **Sıralı Listeleme (`inorder`):** Ağacı *Left-Root-Right* algoritmasıyla tarayarak verileri küçükten büyüğe sıralı bir biçimde ekrana listeler.
5. **Gelişmiş Yol Çizimi (`cizme`):** Kullanıcının aradığı bir sayıyı ağaçta bulur ve `parent` pointer'larını geriye doğru takip ederek aranan düğümden ağacın kök düğümüne (root) kadar olan tam yolu ekrana yazdırır.

---

##  Kurulum ve Çalıştırma Talimatı

Uygulamanın sorunsuz çalışabilmesi için kaynak kodun olduğu dizinde veri dosyasının (`23100011076_binarytrees.txt`) bulunması gerekmektedir.

### Derleme ve Çalıştırma Adımları:
1. Bu depoyu bilgisayarınıza indirin veya klonlayın.
2. Terminal veya Komut İstemi'ni (CMD) açarak proje klasörünün bulunduğu dizine gidin.
3. Standart bir C derleyicisi (GCC vb.) kullanarak kodu derleyin:
   ```bash
   gcc main.c -o bst_tree

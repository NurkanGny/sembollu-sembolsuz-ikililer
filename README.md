# SEMBOLLÜ VE SEMBOLSÜZ İKİLİLER

---

## 1. PROJE ÖZETİ: NE YAPTIK VE NEYİ İNCELEDİK?

Bu projede, C diliyle yazdığımız basit bir hız radarı ve ceza hesaplama simülasyonunu (`radarhizasim.c`) derleyerek ikili (executable) dosyaların içindeki **sembol tablolarının** nasıl çalıştığını ve silindiğinde ne değiştiğini uygulamalı olarak inceledik.

Projemiz doğrultusunda şu üç adım izlenmiştir:

| ADIM | İŞLEM | AÇIKLAMA |
|:---:|---|---|
| 01 | Derleme | Kod `gcc -g` ile derlenerek fonksiyon ve değişken isimlerini içeren sembollü dosya (`radarhizasim.exe`) üretildi. |
| 02 | Sembol Temizleme | `strip --strip-all` komutuyla dosyadaki tüm sembol tabloları temizlenerek sembolsüz sürüm (`radar_sembolsuz.exe`) elde edildi. |
| 03 | İnceleme | Her iki dosya `nm` aracıyla incelenerek dosya boyutu ve sembol kaybı incelendi. |

---

## 2. DOSYA BOYUTU KARŞILAŞTIRMASI

| SÜRÜM | DOSYA ADI | DOSYA BOYUTU |
|:---|:---|---:|---:|
| Sembollü | `radarhizasim.exe` | 132.173 byte |
| Sembolsüz | `radar_sembolsuz.exe` | 16.896 byte | 
Görüldüğü üzere, sembollü ve sembolsüz `.exe` dosyaları arasında %87.2 oranında bir boyut farkı bulunmaktadır. `strip --strip-all` komutuyla sembollerden arındırma işlemi gerçekleştirildiğinde dosya boyutunda önemli ölçüde küçülme sağlanmaktadır.

---

## 3. SEMBOL TABLOSU İNCELEMESİ

### 3.1 Sembollü Dosya

Sembollü (strip uygulanmamış) dosyada bunlar görülürken:

```text
0000000000401530 T cezahesapla
000000000040157d T radarkontrol
00000000004015f7 T main
0000000000403010 D hizsiniri
0000000000407030 B cezasayisi
0000000000407034 B toplamceza
```

### 3.2 Sembolsüz Dosya

strip --strip-all uygulandıktan sonra sembolsüz dosya üzerinde nm çalıştırıldığında ise:

```text
no symbols
```

ile karşılaşmaktayız.

---

## 4. PROJE SONUCU

Bu projemiz, derlenmiş ikili dosyalarda sembol tablolarının hem dosya boyutu hem de kod okunabilirliği üzerindeki etkisini ortaya koymaktadır. `strip` aracıyla sembollerin temizlenmesi,dosya boyutunu %87 oranında küçültmüş ve dışarıdan yapılan analizlerde fonksiyon/değişken isimlerinin görünmesini tamamen engellemiştir.

---

<div align="center">

**C PROGRAMLAMA • BINARY ANALYSIS • SYMBOL TABLES**

</div>

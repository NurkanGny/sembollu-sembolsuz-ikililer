```
# Sembollü ve Sembolsüz İkililer
## Proje Özeti: Ne Yaptık ve Neyi İnceledik?
Bu projede, C diliyle yazdığımız basit bir hız radarı ve ceza hesaplama simülasyonunu (`radarhizasim.c`) derleyerek ikili (executable) dosyaların içindeki **sembol tablolarının** nasıl çalıştığını ve silindiğinde ne değiştiğini uygulamalı olarak inceledik.
Projemiz doğrultusunda şu üç adım izlenmiştir:
1. Kod `gcc -g` ile derlenerek fonksiyon ve değişken isimlerini içeren sembollü dosya (`radarhizasim.exe`) üretildi.
2. `strip --strip-all` komutuyla dosyadaki tüm sembol tabloları temizlenerek sembolsüz sürüm (`radar_sembolsuz.exe`) elde edildi.
3. Her iki dosya `nm` aracıyla incelenerek dosya boyutu ve sembol kaybı incelendi.
```
SÜRÜM                     DOSYA ADI             DOSYA BOYUTU     FARK
*Sembollü                 radarhizasim.exe      132.173 byte     
*Sembolsüz                radar_sembolsuz.exe   16.896 byte      %87 oranında dosya boyutu küçülmesi.
```
Sembollü (strip uygulanmamış) dosyada bunlar görülürken:
0000000000401530 T cezahesapla
000000000040157d T radarkontrol
00000000004015f7 T main
0000000000403010 D hizsiniri
0000000000407030 B cezasayisi
0000000000407034 B toplamceza
```
strip --strip-all uygulandıktan sonra sembolsüz dosya üzerinde nm çalıştırıldığında ise:
no symbols
ile karşılaşmaktayız.
```
Bu projemiz, derlenmiş ikili dosyalarda sembol tablolarının hem dosya boyutu hem de kod okunabilirliği üzerindeki etkisini ortaya koymaktadır. `strip` aracıyla sembollerin temizlenmesi,dosya boyutunu %87 oranında küçültmüş ve dışarıdan yapılan analizlerde fonksiyon/değişken isimlerinin görünmesini tamamen engellemiştir.
```

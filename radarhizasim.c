#include <stdio.h>

int hizsiniri = 50;
int cezasayisi = 0;
int toplamceza = 0;

int cezahesapla(int hiz) {
    int asim = hiz - hizsiniri;
    if (asim <= 0) return 0;
    if (asim <= 10) return 500;
    if (asim <= 30) return 1000;
    return 2000;
}

void radarkontrol(int arac_no, int hiz) {
    int ceza = cezahesapla(hiz);
    if (ceza > 0) {
        printf("Arac %d: %d km/sa -> CEZA: %d TL\n", arac_no, hiz, ceza);
        cezasayisi++;
        toplamceza += ceza;
    } else {
        printf("Arac %d: %d km/sa -> Temiz\n", arac_no, hiz);
    }
}

int main(void) {
    int hizlar[] = {45, 52, 60, 48, 85, 50};
    int adet = sizeof(hizlar) / sizeof(hizlar[0]);
    int i;

    for (i = 0; i < adet; i++) {
        radarkontrol(i + 1, hizlar[i]);
    }

    printf("\nToplam ceza: %d adet, %d TL\n", cezasayisi, toplamceza);
    return 0;
}

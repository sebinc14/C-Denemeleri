#include <stdio.h>
#include <conio.h>

int main() {
    int bolunen, bolen, bolum, kalan;
    printf("Bolunen:");
    scanf("%d", &bolunen);
    printf("Bolen:");
    scanf("%d", &bolen);

    // *** BURADAN ÝTÝBAREN HATA KONTROLÜ BAÞLAR ***
    if (bolen != 0) { // Bolen sýfýr deðilse, iþlemleri yap
        bolum = bolunen / bolen;
        kalan = bolunen % bolen;
        printf("Bolum = %d\n", bolum);
        printf("Kalan = %d\n", kalan);
    } else { // Bolen sýfýr ise, kullanýcýyý uyar
        printf("Hata: Bolen sifir olamaz!\n");
    }
    // *** HATA KONTROLÜ BÝTER ***

    return 0;
}

#include <stdio.h>

int main() {
    int satirSayisi = 8;
    int sutunSayisi = 15;

    printf("--- DINAMIK CERCEVE ANALIZI ---\n\n");

    for (int i = 1; i <= satirSayisi; i++) {
        for (int j = 1; j <= sutunSayisi; j++) {
            
            // KENAR KONTROLU:
            // 1. Satir mi? VEYA Son Satir mi? VEYA 1. Sutun mu? VEYA Son Sutun mu?
            if (i == 1 || i == satirSayisi || j == 1 || j == sutunSayisi) {
                printf("*");
            } 
            else {
                // Eger kenarda degilsek (ic bolgedeysek)
                // Sadece tek haneli rakam basarak hizayi koruyoruz
                printf("%d", (i + j) % 10); 
            }
        }
        // Bir satir bittiginde alt satira gec
        printf("\n");
    }

    return 0;
}

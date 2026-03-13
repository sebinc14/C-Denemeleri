#include <stdio.h>

int main() {
    int sayi, ters = 0;

    printf("Tersine cevirmek istediginiz sayiyi giriniz: ");
    scanf("%d", &sayi);

    // Sayiyi yedekliyoruz cunku dongu sonunda 'sayi' degiskeni 0 olacaktir
    int orijinalSayi = sayi;

    while (sayi > 0) {
        // 1. Sayinin son basamagini al (sayi % 10)
        // 2. Mevcut ters sayiyi 10 ile carp ve yeni basamagi ekle
        ters = (ters * 10) + (sayi % 10);
        
        // 3. Sayinin son basamagini sil (tam sayi bolmesi)
        sayi = sayi / 10;
    }

    printf("%d sayisinin tersi: %d\n", orijinalSayi, ters);

    return 0;
}

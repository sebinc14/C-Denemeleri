#include <stdio.h>
#include <ctype.h> // tolower() fonksiyonu için

int main() {
    char katar[100]; // En fazla 100 karakterlik bir metin saklayabilir
    int sayac = 0;

    printf("Bir metin giriniz: ");
    // fgets kullanýmý: Boþluk içeren cümleleri okumak için en saðlýklý yöntemdir
    fgets(katar, sizeof(katar), stdin);

    // Katarýn sonuna (\0) gelene kadar döngü çalýþýr
    for (int i = 0; katar[i] != '\0'; i++) {
        // Büyük harf girilse bile küçük harfe çevirerek kontrolü kolaylaþtýrýyoruz
        char harf = tolower(katar[i]);

        // Karakterin sesli harf olup olmadýðýný kontrol ediyoruz
        if (harf == 'a' || harf == 'e' || harf == 'i' || harf == 'o' || harf == 'u') {
            sayac++;
        }
    }

    printf("Girdiginiz metindeki toplam sesli harf sayisi: %d\n", sayac);

    return 0;
}

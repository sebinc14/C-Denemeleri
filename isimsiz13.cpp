#include <stdio.h>
#include <ctype.h> // tolower() fonksiyonu için

// Sesli harf kontrolü yapan fonksiyon
// 1 döndürürse sesli, 0 döndürürse sessiz/karakter
int sesliHarfKontrol(char c) {
    // Büyük harf girilse bile küçük harfe çevirerek kontrolü kolaylaþtýrýyoruz
    c = tolower(c);

    switch (c) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            return 1; // Sesli harf ise 1 dön
        default:
            return 0; // Sesli harf deðilse 0 dön
    }
}

int main() {
    char karakter;

    printf("Bir karakter girin: ");
    scanf(" %c", &karakter); // Boþluk, önceki giriþlerden kalan 'enter'ý temizler

    // Fonksiyonu çaðýr ve sonucu kontrol et
    if (sesliHarfKontrol(karakter)) {
        printf("'%c' bir sesli harftir.\n", karakter);
    } else {
        printf("'%c' bir sesli harf degildir (sessiz harf veya ozel karakter).\n", karakter);
    }

    return 0;
}

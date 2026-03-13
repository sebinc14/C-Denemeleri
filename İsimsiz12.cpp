#include <stdio.h>

// Ýþaret kontrolü yaparak mutlak deðer döndüren fonksiyon
int mutlakDeger(int sayi) {
    if (sayi < 0) {
        // Sayý negatifse -1 ile çarpýp döndür
        return sayi * -1;
    } else {
        // Sayý pozitif veya 0 ise olduðu gibi döndür
        return sayi;
    }
}

int main() {
    int kullaniciSayisi, sonuc;

    printf("Bir tam sayi girin: ");
    scanf("%d", &kullaniciSayisi);

    sonuc = mutlakDeger(kullaniciSayisi);

    printf("Girdiginiz sayinin mutlak degeri: %d\n", sonuc);

    return 0;
}

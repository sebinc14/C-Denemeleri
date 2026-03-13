#include <stdio.h>
#include <math.h> // Karekök (sqrt) ve üs (pow) fonksiyonlarý için gerekli

// Hipotenüs hesaplayan fonksiyon


int main() {
    double a, b, sonuc;

    printf("--- Hipotenus Hesaplayici ---\n");
    
    printf("Birinci dik kenar uzunlugunu girin: ");
    scanf("%lf", &a);

    printf("Ikinci dik kenar uzunlugunu girin: ");
    scanf("%lf", &b);

    // Fonksiyonu cagirma
    sonuc = hipotenusHesapla(a, b);

    printf("\nKenarlari %.2lf ve %.2lf olan ucgenin hipotenusu: %.2lf\n", a, b, sonuc);

    return 0;
}

#include <stdio.h>

int main() {
    char renk;

    printf("Trafik lambasi rengini giriniz (k, s, y): ");
    // %c karakter okumak içindir. 
    // Önündeki boþluk, önceki giriþlerden kalan 'enter' karakterini temizler.
    scanf(" %c", &renk); 

    switch(renk) {
        case 'k': 
            printf("DUR!\n"); 
            break;
        case 's': 
            printf("HAZIRLAN!\n"); 
            break;
        case 'y': 
            printf("GEC!\n"); 
            break;
        default: 
            printf("Lamba bozuk veya gecersiz renk girdiniz.\n");
    }

    return 0;
}

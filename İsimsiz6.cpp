#include <stdio.h>
// içi boþ kare yapma 
int main() {
    int kenar, i, j;

    printf("Karenin kenar uzunlugunu giriniz: ");
    scanf("%d", &kenar);

    // Dýþ döngü satýrlarý temsil eder
    for (i = 1; i <= kenar; i++) {
        
        // Ýç döngü sütunlarý temsil eder
        for (j = 1; j <= kenar; j++) {
            
            // Sadece þu þartlarda yýldýz bas:
            // 1. Ýlk satýr (i == 1)
            // 2. Son satýr (i == kenar)
            // 3. Ýlk sütun (j == 1)
            // 4. Son sütun (j == kenar)
            if (i == 1 || i == kenar || j == 1 || j == kenar) {
                printf("* ");
            } else {
                // Çerçevenin içindeysek boþluk bas
                printf("  ");
            }
        }
        
        // Her satýr bittiðinde alt satýra geç
        printf("\n");
    }

    return 0;
}

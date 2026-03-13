#include <stdio.h>
#include <conio.h>

int main() {
	double a, b, sonuc;
	printf("Sayi 1:");
	scanf("%lf",&a);
	printf("Sayi 2:");
	scanf("%lf",&b);
	sonuc = a*b;
	printf("Sonuc = %.2lf", sonuc);
	return 0;
}

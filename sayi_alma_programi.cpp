#include <stdio.h>
#include <conio.h>

int main() {
	int number;
	printf("Bir Sayi Giriniz:");
	//kullanýcýdan bir sayý  girmesi istenir.
	scanf("%d", &number);
	//kullanýcýnýn girdiði sayý ekrana yansýtýlýr.
	printf("Girdiginiz sayi: %d", number);
	return 0;
}

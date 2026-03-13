#include <stdio.h>
#include <conio.h>
/*
fonksiyonlar belirli sayýda verileri kullanarak
bunlarý iþleyen ve bir sonuç üreten komut grubudur 
c programlama dili kullanýcýsýna bu türden fonksiyon 
yazmasýna izin verir
return geri dönüþ deðeri

fonksiyonlar 4 çeþittir
parametre alan deðer döndüren
parametre alan ama deðer döndürmeyen
parametre almayan ama deðer döndüren 
parametre almayan deðer döndürmeyen

parametre alan deðer döndüren fonk.
iki tamsayýyý toplayýp sonucu geri döndüren fonk.

fonksiyon kullanma
fonksiyon adý(varsa parametre)


*/
//parametre alan deðer döndürmeyen 
//tamsayýnýn karesini hesaplayýp ekrana yazdýran fonk.

void kare(int a)
{
	int sonuc=a*a;
	printf("%d",sonuc); //printf("%d",a*a)
	
}
main()
{
 kare(5);
}









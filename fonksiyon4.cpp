#include <stdio.h>
#include <conio.h>
//parametre olarak aldýðý tamsayýnýn faktöriyelini hesaplayan fonk.

int  faktor(int a)
{
	int i,sonuc=1;
	for(i=1;i<=a;i++)
	{
		sonuc=sonuc*i; //sonuc*=i
	}
	return sonuc;
}

main()
{
	printf("%d",faktor(5));
}

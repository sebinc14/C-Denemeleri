#include <stdio.h>
#include <conio.h>
/*
c dilinde karakter dizileri oldukça sýk kullanýlýr sadece karakter dizisi 

sonlandýrýcý karakter :
dizinin bittiði yeri gösterir
*/
main()
{
char s[7] = {'d','e','n','e','m','e','\0'};
char s1[7] = "deneme";
puts (s1); //sadece metin ekrana yazdýrýn 

int i;
for(i=0,s[i]!='\0';i++)
{
	printf("%c",s[i]);
}
}

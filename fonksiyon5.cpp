#include <stdio.h>
#include <conio.h>

//parametre olarak aldýðý tamsayýnýn asal olup olmadýðýný bulan fonk.

void asal1(int x)
{
	int i,bolen=0;
	
	for(i=2;i<=x;i++)
	{
		if(x%i==0)
		{
			bolen++;
		}
	}
	if(bolen==0)
	printf("girilen sayi asaldir");
	 else
	printf("girilen sayi asal degildir");
}

main()
{
	asal1(2);
}

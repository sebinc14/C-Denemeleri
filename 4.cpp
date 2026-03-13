#include <stdio.h>
#include <conio.h>
/* 
kullanýcýdan alýnan boyuta göre bir tam sayý dizisi oluþturun.
kullanýcýdan boyut kadar tamsayýlar alýp diziye atayýn sonra 
bu dizinin elemanlarýný ekrana yazdýrýn.
*/
main()
{
   int boyut,i;
   printf("Dizinin kac elemanlý oldugunu giriniz:");
   scanf("%d",&boyut);
   
   int a[boyut];
    for(i=0;i<boyut;i++)
    {
    printf("Dizinin %d. elemanini giriniz:",i+1);
	scanf("&d",&a[i]);	
	}
	for(y=0;y<boyut;y++)
	{
		printf("%d\t",a[y]);
	}
   
   	
}

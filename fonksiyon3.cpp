#include <stdio.h>
#include <conio.h>
/*
parametre almayan deðer döndüren fonk.
  "3.14" metnini geri döndüren fonk.
*/

float pi()
{
	return 3.14;
}

main()
{
	printf("dairenin alaný=%f",pi()*5*5);
}

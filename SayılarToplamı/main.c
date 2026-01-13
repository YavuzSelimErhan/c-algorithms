#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int sayi;
	int toplam = 0;
	
	while(sayi >= 0)
	{
	printf("Sayi: \n");
	scanf("%d", &sayi);	
	
	toplam += sayi;
	}
	toplam -= sayi;
	
	printf("Sayilarin toplami: %d", toplam);
	
	return 0;
}

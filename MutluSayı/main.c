#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int sayi;
	
	printf("Sayiyi Giriniz\n");
	scanf("%d",&sayi);
	
	if(sayi==1) {
		//Direkt mutlu sayýdýr.
		printf("Mutlu sayi");
		return 0;
	}
	
	if(sayi<10)
	{
		//10dan küçük mutlu sayý olamaz.
		printf("Mutlu sayi degildir\n");
		return 0;
	}
	
	int basamak=0,toplam;
	
	while(toplam!=1 && toplam!=4) 
	{
	    toplam=0;
		while(sayi>0)
		{
			basamak=sayi%10;
			toplam=toplam+(basamak*basamak);
			sayi/=10;
		}
	    //Karelerle birlikte elde edilen sonucu tekrar sayi olarak alýp devam edecek.
	    sayi=toplam;
	}
	
	if(toplam==1)
	printf("Mutlu sayi\n");
	else
	printf("Mutlu sayi degil\n");
	
	return 0;
}

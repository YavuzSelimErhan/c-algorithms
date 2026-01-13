#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
//Girilen Tam Sayýnýn Karesini Alma

int sayi,sayininkaresi;

printf("Sayiyi Giriniz:");
scanf("%d", &sayi);

sayininkaresi = sayi * sayi ;

printf("Sayinin Karesi: %d",sayininkaresi);
	
	return 0;
}

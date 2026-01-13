#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
//Girilen Ýki Tam Sayýnýn Toplamý

int sayi1,sayi2,toplam;

printf("1. Sayiyi Giriniz:");
scanf("%d", &sayi1);

printf("2. Sayiyi Giriniz:");
scanf("%d", &sayi2);

toplam = sayi1 + sayi2;

printf("Yazdiginiz iki sayinin toplami: %d",toplam);
	
	return 0;
}

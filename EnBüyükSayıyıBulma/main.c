#include <stdio.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	//Girilen 3 sayıdan en büyüğünü yazdırma
	
	int sayi1,sayi2,sayi3;
	
	printf("Birinci sayi: ");
	scanf("%d",&sayi1);
	
	printf("Ikinci sayi: ");
	scanf("%d",&sayi2);
	
	printf("Ucuncu sayi: ");
	scanf("%d",&sayi3);		
	
	if (sayi1>sayi2 && sayi1>sayi3) {
	printf("En buyuk sayi %d",sayi1);
	}
	
	else if (sayi2>sayi1 && sayi2>sayi3) {
	printf("En buyuk sayi %d",sayi2);
	}
	
	else if (sayi3>sayi1 && sayi3>sayi2) {
	printf("En buyuk sayi %d",sayi3);
    }
    
    else
    printf("Lutfen birbirinden farkli 3 sayi giriniz.");
	
return 0;	
}

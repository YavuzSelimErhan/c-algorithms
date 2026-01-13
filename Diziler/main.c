#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int boyut, i, j;
    
    printf("Dizinizin boyutunu giriniz: ");
    scanf("%d", &boyut);
    
    int dizi[boyut];
    
    for(i = 0; i < boyut; i++)
    {
    	int deger;
    	printf("\ndizinizin %d. degerini giriniz: ", i+1);
    	scanf("%d", &deger);
    	dizi[i] = deger;
	}
	printf("\nDiziniz: ");
	for(j = 0; j < boyut-1; j++)
	{
		printf("%d, ", dizi[j]);
	}
    printf("%d", dizi[boyut-1]);
	
	return 0;
}

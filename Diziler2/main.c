#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int boyut, i, bir, sifir;
    int sayac = 1;
    printf("Dizinin boyutu: ");
    scanf("%d", &boyut);
    int dizi[boyut];
    printf("\nDizi 1 ve 0lardan olusacaktir.\n");
    for(i = 0; i < boyut; i++)
    {	
    	if(sayac == 0)
    	{
    		i = i-1;
		}
    	int eleman;
    	printf("Dizinin %d. elemani: ", i+1);
    	scanf("%d", &eleman);
    	if(eleman != 0 && eleman != 1)
    	{
    		printf("Lutfen 1 ya da 0 giriniz.\n");
    		sayac = 0;
    		continue;
		}
		else if(eleman == 1)
		{
			sayac = 1;
			bir++;
			continue;
		}
		else
		{
			sayac = 1;
			sifir++;
			continue;
		}
	}
    if(bir < sifir)
    {
    	printf("%d", bir);
	}
	else
	{
		printf("%d", sifir);
	}
	
	return 0;
}

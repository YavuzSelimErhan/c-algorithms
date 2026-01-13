#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	//Girilen akrep ve yelkovan deðerine göre aradaki açýyý hesaplayan program.
	
	int akrep,yelkovan,aci;
	
	printf("Akrebin degerini yaziniz: ");
	scanf("%d",&akrep);
	
	printf("Yelkovanin degerini yaziniz: ");
	scanf("%d",&yelkovan);
	
	aci=(30*akrep)-(5.5*yelkovan);
	
	if (akrep>12 || akrep<=0) {
		printf("lutfen gercek bir deger giriniz.");
	}
	
	else if (yelkovan>60 || yelkovan<=0) {
		printf("lutfen gercek bir deger giriniz.");
	}
	
	else
	    printf("Aradaki aci: %d",aci);
	
	return 0;
}

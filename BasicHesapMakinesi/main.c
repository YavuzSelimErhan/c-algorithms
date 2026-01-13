#include <stdio.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {

//4 Ýþlem Yapan Hesap Makinesi
	
	float sayi1,sayi2,islem,sonuc;
	
	printf("1.Sayi: ");
	scanf("%f",&sayi1);
	
	printf("1=toplama,2=cikartma,3=carpma,4=bolme\n");
	printf("Islem: ");
	scanf("%f",&islem);
	
	printf("2.Sayi: ");
	scanf("%f",&sayi2);
	
	if (islem==1) {
		sonuc = sayi1+sayi2;
		printf("Sonuc= %.3f",sonuc);
		
	}
	else if (islem==2) {
		sonuc = sayi1-sayi2;
		printf("Sonuc= %.3f",sonuc);
		
	}
	else if (islem==3) {
	    sonuc = sayi1*sayi2; 
	    printf("Sonuc= %.3f",sonuc);
	    
	}
	else if (islem==4) {
		sonuc = sayi1/sayi2;
		printf("Sonuc= %.3f",sonuc);
		
	}
	else {
		printf("Tanimladiginiz islem gecersiz.");
		
	}
	
	return 0;
}

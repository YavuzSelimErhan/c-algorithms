#include <stdio.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main (int argc, char *argv[]) {
	
//Celciusu Fahreheit'e Çevirme

float cel,fah;

printf("Havanin Sicakligini Celcius Cinsinden Giriniz:");
scanf("%f", &cel);

fah = cel*1.8+32;

printf("Havanin Fahrenheit Cinsinden Sicaklik Degeri: %.3f",fah);	
	
	return 0;
}

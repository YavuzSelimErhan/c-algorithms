#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	float boy = 100, kilo = 20;
	int ay;
	while(boy < 150 || kilo < 30){
		boy += (boy / 10);
		kilo += (kilo / 20);
		ay++;
    }
	printf("%d ay sonra boyu 150yi, kilosu 30u gecer.\n", ay);
	
	return 0;
}

#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int N, i;
	
	printf("N: ");
	scanf("%d", &N);
	
	int toplam = 0;
	int carpim = 1;
	int karetoplam = 0;
	
	for(i = 1; i <= N; i++){
		if(i % 2 == 1){
			toplam += i;
			carpim *= i;
		}
		
		else{
			karetoplam += i * i;
		}
	}
	
	printf("Toplam: %d\n", toplam);
	printf("Carpim: %d\n", carpim);
	printf("Kareler Toplami: %d\n", karetoplam);
	
	return 0;
}

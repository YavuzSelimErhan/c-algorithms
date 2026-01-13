#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	char adi[25];
    printf("Lutfen adinizi giriniz: ");
    gets(adi);
    printf("\nAdiniz: %s\n", adi);
    printf("\nDizi eleman sayisi: %lu\n", sizeof(adi));
	
	return 0;
}

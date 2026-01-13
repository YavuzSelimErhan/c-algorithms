#include <stdio.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int kod;
	printf("Ay kodu: ");
	scanf("%d",&kod);
	
	switch (kod)
	{
	case 1:
	printf("Ocak");
	break;
	
	case 2:
	printf("Subat");
	break;
	
	case 3:
	printf("Mart");
	break;
	
	case 4:
	printf("Nisan");
	break;
	
	case 5:
	printf("Mayis");
	break;
	
	case 6:
	printf("Haziran");
	break;
	
	case 7:
	printf("Temmuz");
	break;
	
	case 8:
	printf("Agustos");
	break;
	
	case 9:
	printf("Eylül");
	break;
	
	case 10:
	printf("Ekim");
	break;
	
	case 11:
	printf("Kasim");
	break;
	
	case 12:
	printf("Aralik");
	break;
	
	default:
	printf("Gecerli bir deger giriniz.");
}
	
	
	return 0;
}

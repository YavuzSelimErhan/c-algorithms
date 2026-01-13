#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int zarsayisi,enusttekisayi,sagdakisayi,soldakisayi,i;
	int isaret=0;
	
	printf("Zar sayisini giriniz: \n");
	scanf("%d",&zarsayisi);
	printf("En ustteki sayiyi giriniz: \n");
	scanf("%d",&enusttekisayi);
	
	for (i=0;i<zarsayisi-1;i++)
	{
		printf("Sagdaki ve soldaki sayilari girin");
		scanf("%d %d",&sagdakisayi,&soldakisayi);
		
		if(sagdakisayi!=enusttekisayi && soldakisayi!=enusttekisayi && (7-sagdakisayi!=enusttekisayi && 7-soldakisayi!=enusttekisayi))
        continue;
        
        else
        {
        	isaret=1;
        	break;
		}
	}
	
	if(isaret==1)
	printf("No\n");
	else
	printf("Yes\n");
	
	return 0;
}

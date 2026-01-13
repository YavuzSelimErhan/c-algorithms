#include <stdio.h>
#include <stdlib.h>

struct user{
	int psswd;
	int balance;
};


int main(int argc, char *argv[]) {
	
	struct user *user1 = malloc(sizeof(struct user));
    user1->balance = 5000;
    user1->psswd = 4585;
	
	int i, j;
	for(i = 0; i < 1000; i++){
	int sifre;
	printf("Kartinizin sifresini giriniz: ");
	scanf("%d", &sifre);
	if(sifre != user1->psswd){
		printf("Lutfen sifrenizi dogru giriniz.\n\n");
		continue;
	}
	else
	    printf("Sifreniz dogru, yonlendiriliyorsunuz.\n\n");
    
    int islem, miktar;
    
    while(1){
    printf("Yapmak istediginiz islemi seciniz.\n\n");
    printf("1-Para yatir\n2-Para cek\n3-Bakiye sorgula\n4-Islemi iptal et\n\n");
    scanf("%d", &islem);
    
    	if(islem == 1){
            printf("\nParayi bolmeye yerlestiriniz: ");
		    scanf("%d", &miktar);
		    user1->balance += miktar;
		    printf("Yeni bakiyeniz: %d\n", user1->balance);
		    printf("Isleminiz basari ile gerceklesti.\n\n");
		    continue;
		}
        else if(islem == 2){
        	printf("\nCekmek istediginiz miktari giriniz: ");
            scanf("%d", &miktar);
            if(miktar <= user1->balance && miktar > 0){
            	user1->balance -= miktar;
                printf("Isleminiz basari ile gerceklesti.\n");
                printf("Yeni bakiyeniz: %d\n", user1->balance);
                printf("Lutfen once kartinizi sonra paranizi aliniz.\n\n");
                break;
			}
            else{
                printf("Bakiyeniz yetersiz.\n");
                printf("Bakiyeniz: %d\n\n", user1->balance);
                continue;
            }
        }
		else if(islem == 3){
		    printf("\nBakiyeniz: %d\n\n", user1->balance);
		    continue;
		}
		else if(islem == 4){
		    printf("\nIsleminiz iptal edildi.\n\n");
			break; 
		}
		else
		    printf("\nLutfen gecerli bir islem belirtiniz.\n\n");	   
	}
	printf("_______________________________________________________________\n\n");
}
	return 0;
}

#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int choice,answer;
	
		do{	
		
	printf("1.Start\n2.Watch\n3.Control\n4.Exit from program\n");
	printf("Please make a choice: ");
	scanf("%d",&choice);
	

	switch(choice) {
		case 1:
			printf("1 choosed\n\n");
			break;
		case 2:
		    printf("2 choosed\n\n");
		    break;	
	    case 3:
	    	printf("3 choosed\n\n");
	    	break;
	    case 4:
	    	exit(0);
	    	break;
        default:
	        printf("Please make a choice.\n\n");
}
}while(choice!=4);
	
	return 0;
}

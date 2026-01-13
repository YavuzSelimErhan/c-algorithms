#include <stdio.h>
#include <stdlib.h>

void swap(int* a, int* b){
	int key = *a;
	*a = *b;
	*b = key;
}

void bubbleSorting(int arr[], int size){
	
	int control;
	while(1) {
		int i;
		control = 0;
		for(i = 0; i < size; i++){
		    if(arr[i + 1] < arr[i]){
			    swap(&arr[i], &arr[i + 1]);
			    control = 1;
		    }
	    }
	    if(control == 0){
	    	break;
		}
	}
	
	int i;
	for(i = 0; i < size - 1; i++){
		printf("%d, ", arr[i]);
	}
	printf("%d", arr[size - 1]);
}

int main(int argc, char *argv[]) {
	
	printf("Dizinizin eleman sayisini ve teker teker elemanlarini giriniz.\n");
	int size, i;
	scanf("%d", &size);
	int arr[size];
	
	for(i = 0; i < size; i++){
		scanf("%d", &arr[i]);
	}
	
	bubbleSorting(arr, size);
	
	return 0;
}

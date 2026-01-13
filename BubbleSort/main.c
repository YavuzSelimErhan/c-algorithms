#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

void swap(int* a, int* b){
	int key = *a;
	*a = *b;
	*b = key;
}

void bubbleSort(int arr[], int n){
	int i, j, swapped;
	for(i = 0; i < n - 1; i++){
		swapped = 0;
		for(j = 0; j < n - i - 1; j++){
			if(arr[j] > arr[j+1]){
				swap(&arr[j], &arr[j+1]);
				swapped = 1;
			}
		}
		if(swapped == 0){
			break;
		}
	}
}

int main(int argc, char *argv[]) {
	return 0;
}

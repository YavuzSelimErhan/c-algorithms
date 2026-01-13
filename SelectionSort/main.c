#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

void swap(int* a, int* b){
	int key = *a;
	*a = *b;
	*b = key;
}

void selectionSort(int arr[], int n){
	int i, j, min_idx;
	for(i = 0; i < n - 1; i++){
		min_idx = i;
		for(j = i - 1; j < n; j++){
			if(arr[j] < arr[min_idx]){
				min_idx = j;
				swap(&arr[min_idx], &arr[i]);
			}
		}
	}
}

int main(int argc, char *argv[]) {
	return 0;
}

#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

void InsertionSort (int arr[], int n){
	
	int key, j, i;
	for(i = 1; i < n; i++){
		key = arr[i];
		j = i - 1;
		while(arr[j] > key){
			arr[j + 1] = arr[j];
			j -= 1;
		}
		arr[j + 1] = key;
	}
}

int main(int argc, char *argv[]) {
	return 0;
}

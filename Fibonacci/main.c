#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int fibo(int n){
	if(n<=1)
	    return n;
	else
	return fibo(n-1) + fibo(n-2);    
}

int fibo2(int n){
	int* f = (int*)malloc((n+2) * sizeof(int));
	int i;
	
	f[0] = 0;
	f[1] = 1;
	
	for(i = 2; i < n; i++){
		f[i] = f[i-1] + f[i-2];
	}
	return f[n];
}

int fibo3(int n){
	double phi = (1+sqrt(5)) / 2;
	return round(pow(phi,n)/sqrt(5));
}

int main(int argc, char *argv[]) {
	return 0;
}

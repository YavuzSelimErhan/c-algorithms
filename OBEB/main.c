#include <stdio.h>
#include <stdlib.h>

int obeb(int a, int b){
	if(a == b){
		return a;
	}
	else if(a > b){
		return obeb(a-b, b);
	}
	else {
		return obeb(a, b-a);
	}
}

int obeb2(int a, int b){
	int r = 0;
	if(b == 0){
		return a;
	}
	else{
		r = a % b;
		return obeb2(b,r);
	}
}

int main(int argc, char *argv[]) {
	return 0;
}

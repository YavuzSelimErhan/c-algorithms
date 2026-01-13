#include <stdio.h>
#include <stdlib.h>

#define max 5

int stack[max];
int top;

void push(int);
int pop();
void display();

void push(int a){
	if(top == max - 1){
		printf("Stack dolu - Overflow");
	}
	else{
		top++;
		stack[top] = a;
	}
}

int pop(){
	int item;
	if(top == -1){
		printf("Stack boş - Underflow");
	}
	else{
		item = stack[top];
		top--;
	}
	return item;
}

void display(){
	int i;
	if(top != -1){
		printf("Stack elamanlari: \n");
		for(i = top; i >= 0; i--){
			printf("\t%d", stack[i]);
		}
		printf("\n");
	}
}

int main(int argc, char *argv[]) {
	
	int data;
	top = -1;
	
	printf("Dizi kullanarak bir stack ornegi:\n");
	
	data = 3;
	push(data);
	data = 8;
	push(data);
	data = 6;
	push(data);
	
	display();
	
	return 0;
}

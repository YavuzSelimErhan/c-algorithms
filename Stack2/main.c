#include <stdio.h>
#include <stdlib.h>

struct node{
	int data;
	struct node *next;
};

struct node *head = NULL;

void push(int val){
	struct node *newNode = malloc(sizeof(struct node));
	newNode->data = val;
	newNode->next = head;
	head = newNode;
}

void pop(){
	struct node *temp;
	if(head == NULL){
		printf("Stack bos.\n");
	}
	else{
		printf("Silinen eleman: = %d\n", head->data);
		temp = head;
		head = head->next;
		free(temp);
	}
}

void show(){
	struct node *temp = head;
	while(temp != NULL){
		printf("%d -> \n", temp->data);
		temp = temp->next;
	}
	printf("NULL\n");
}

int main(int argc, char *argv[]) {
	
	push(10);
	push(20);
	push(30);
	show();
	pop();
	show();
	
	return 0;
}

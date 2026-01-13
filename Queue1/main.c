#include <stdio.h>
#include <stdlib.h>

#define SIZE 5

int items[SIZE], front = -1, rear = -1;

void enQueue(int);
void deQueue();
void display();

void enQueue(int val){
	if(rear == SIZE - 1){
		printf("Kuyruk dolu : Overflow\n");
	}
	else{
		if(front == -1){
			front = 0;
		}
		rear++;
		items[rear] = val;
		printf("Eklendi -> %d\n", val);
	}
}

void deQueue(){
	if(front == -1){
		printf("Kuyruk bos : Underflow\n");
	}
	else{
		printf("Silinen eleman : %d\n", items[front]);
		front++;
		if(front>rear)
		front = rear =- 1;
	}
}

void display(){
	if(rear == -1){
		printf("Kuyruk bos : Underflow\n");
	}
	else{
		int i;
		printf("Kuyruk elemanlari: \n");
		for(i = front; i <= rear; i++){
			printf("\t%d", items[i]);
		}
		printf("\n");
	}
}

int main(int argc, char *argv[]) {
	
	deQueue();
	enQueue(5);
	enQueue(11);
	enQueue(31);
	enQueue(44);
	display();
	deQueue();
	display();
	
	return 0;
}

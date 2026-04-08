#include<stdio.h>
#define MAX 50

int queue[MAX];
int front = -1, rear = -1;

void insert(){
	int num;
	printf("Enter the no,: ");
	scanf("%d\n", &num);
	if(rear == MAX -1){
		printf("overflow");
	}else if(front == -1 && rear == -1){
		front = rear = 0;
	}else{
		rear++;
		queue[rear] = num;
	}
}

int delete(){
	int val;
	if(front == -1 || front > rear){
		printf("Underflow");
		return -1;
	}else{
		val = queue[front];
		front++;
		if(front > rear){
			front = rear = -1;
		}else {
			return val;
		}
	}
}

int peek(){
	if(front == -1 || front > rear){
		printf("Empty queue:\n");
	}else{
		printf("Front element is: \n");
	}
}

void display(){
	if(front == -1 || front > rear){
		printf("Empty queue\n");
	}else{
		for (int i = front; i<= rear; i++){
			printf("%d", queue[i]);
		}
		printf("\n");
	}
}

void search(int key) {
    int found = 0;
    for (int i = front; i <= rear; i++) {
        if (queue[i] == key) {
            found = 1;
            break;
        }
    }
    if (found)
        printf("Number found in queue\n");
    else
        printf("Number not found\n");
}


int main (){
	int option, val;
	do
	{
		 printf("****MAIN MENU****\n");
		 printf("1.Insert an element\n");
		 printf("2.Delete an Element\n");
		 printf("3.Peek\n");
		 printf("4.Display the queue\n");
		 printf("5.Exit\n");
		 printf("Enter your option:\n");
		 scanf("%d", &option);

		 switch(option)
		 {
			 case 1: 
				 insert();
				 break;
			 case 2:
				 val = delete();
				 if (val != -1);
				 printf("Deleted no,: %d", val);
				 break;
			 case 3:
				 val = peek();
				 if(val != -1);
				 printf("The 1st value is : %d", val);
				 break;
			 case 4:
				 display();
				 break;
		 }
	}while(option!=5);
	return 0;
}

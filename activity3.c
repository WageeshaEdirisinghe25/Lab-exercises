#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node *front = NULL, *rear = NULL;

// Insert................................................................
void insert(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
}

// Delete...................................................................
void delete() {
    if (front == NULL) {
        printf("Queue Underflow\n");
        return;
    }
    struct Node* temp = front;
    printf("Deleted: %d\n", front->data);
    front = front->next;

    if (front == NULL)
        rear = NULL;

    free(temp);
}

// Peek.....................................................................
void peek() {
    if (front == NULL) {
        printf("Queue is empty\n");
    } else {
        printf("Front element: %d\n", front->data);
    }
}

// Display..................................................................
void display() {
    struct Node* temp = front;
    if (temp == NULL) {
        printf("Queue is empty\n");
        return;
    }
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// Search...................................................................
void search(int key) {
    struct Node* temp = front;
    int found = 0;

    while (temp != NULL) {
        if (temp->data == key) {
            found = 1;
            break;
        }
        temp = temp->next;
    }

    if (found)
        printf("Number found in queue\n");
    else
        printf("Number not found\n");
}

int main (){
	int choice, val;
	do
	{
		 printf("****MAIN MENU****\n");
                 printf("1.Insert an element\n");
                 printf("2.Delete an Element\n");
                 printf("3.Peek\n");
                 printf("4.Display the queue\n");
                 printf("5.Exit\n");
                 printf("Enter your option:\n");
		 scanf("%d", &choice);
		 

		 switch(choice) {
            case 1:
                printf("Enter number: ");
                scanf("%d", &val);
                insert(val);
                break;
            case 2:
                delete();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Enter number to search: ");
                scanf("%d", &val);
                search(val);
                break;
        }
    } while(choice != 6);

    return 0;
}

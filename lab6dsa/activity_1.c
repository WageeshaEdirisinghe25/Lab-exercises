#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// a) Implement structure called node
struct node {
    int id;
    char name[100];
    struct node* next;
};
struct node *head = NULL;

// c) Write a function to create an empty linked list
struct node* createEmptyList() {
    return NULL;
}

// e) Display the linked list
void display(){
	struct node *temp = head;
	if(temp == NULL){
		printf("Empty List");
	return;}

	while (temp != NULL){
		printf("ID:- %d | Name:- %s\n", temp -> id, temp -> name);
		temp = temp -> next;
	}
}


// f(a) Insert a node at the head
void insertAtHead(int newId, char newName[]) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->id = newId;
    strcpy(newNode->name, newName);
    newNode->next = head;
    head = newNode;
}

// f(b) Delete a node at the head
void deleteAtHead() {
    if (head == NULL) {
        printf("List is empty. Nothing to delete.\n");
        return;
    }
    struct node *temp = head;
    head = head->next;
    printf("Deleted -> ID: %d | Name: %s\n", temp->id, temp->name);
    free(temp);
}

int main(){

	createEmptyList();

	//b) creat three nodes
	struct node *n1, *n2, *n3;
	n1 = (struct node *)malloc(sizeof(struct node));
	n2 = (struct node *)malloc(sizeof(struct node));
	n3 = (struct node *)malloc(sizeof(struct node));

	//d) connect nodes to the linked list
	head = n1;
	n1->next = n2;
	n2->next = n3;
	n3->next = NULL;

	//Assign ids & names
	n1 -> id = 100;
        n2 -> id = 101;
	n3 -> id = 102;

	strcpy(n1->name, "Gihan");
	strcpy(n2->name, "Chathurika");
	strcpy(n3->name, "Kishi");

	createEmptyList();

	printf("\nInitial linked list\n");
	display();

	printf("------------------------------------------------------------");

	//g)Insert two node at the head
	insertAtHead(99, "Amal");
	insertAtHead(98, "Nimal");

	//h) Display the nodes
	printf("\nFinal linked list after insertion\n");
        display();

	//i) Delete all the nodes in the linked list
	while(head != NULL){
		deleteAtHead();
	}
	printf("------------------------------------------------------------");

	//j) Display the linked list after deletion
	 printf("\nlinked list after deletion\n");
        display();

	return 0;
}
	

#include<stdio.h>
#include<stdlib.h>
#define MAX 10

//declare a 2D array
int adj[MAX][MAX];

//function to initialize a matrix with zeros
void initmatrix(){
	for (int i = 0; i < MAX; i++){
		for(int j = 0; j < MAX; j++){
			adj[i][j] = 0;
		}
	}
}

//function which takes two nodes as parameters & add an edge
void addedge(int u, int v){
        if(u>=0 && u<MAX && v>=0 && v<MAX){
                        adj[v][u] = 1;
			adj[u][v] = 1;
	}
}

//function which takes two nodes as parameters & remove an edge
void removeedge(int u, int v){
        if(u>=0 && u<MAX && v>=0 && v<MAX){
                        adj[v][u] = 0;
                        adj[u][v] = 0;
			printf("Successfully removed the edgr betwee %d & %d ",u,v);
        }else{
		printf("invalid indices");
	}
}

//display the adj matrix
void displaymatrix(){
	printf("adj matrix:\n");
	for (int i=0; i<MAX; i++){
		for(int j=0; j<MAX; j++){
			printf("%d", adj[i][j]);
		}
	}
}

int main() {
    int choice, u, v;

    initmatrix(adj);

    while (1) {
        printf("\n-------------Graph Operations Menu--------------\n");
        printf("1. Add Edge\n");
        printf("2. Remove Edge\n");
        printf("3. Display Matrix\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice) {
            case 1:
                printf("Enter two nodes (0-9) to add an edge (e.g., 0 1): ");
                if (scanf("%d %d", &u, &v) == 2) {
                    addedge(u,v);
                } else {
                    printf("Invalid input. Please enter two integers.\n");
                    while (getchar() != '\n');
                }
                break;

            case 2:
                printf("Enter two nodes (0-9) to remove an edge (e.g., 0 1): ");
                if (scanf("%d %d", &u, &v) == 2) {
                    removeedge(u,v);
                } else {
                    printf("Invalid input. Please enter two integers.\n");
                    while (getchar() != '\n');
                }
                break;

            case 3:
                displaymatrix(adj);
                break;

            case 4:
                printf("Exiting\n");
                exit(0);

            default:
                printf("Invalid choice. Please select 1-4.\n");
        }
    }

    return 0;
}

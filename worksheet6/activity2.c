#include<stdio.h>

void bubblesort(int array[ ], int size){
	int pass, i, temp;

	for(pass = 0; pass < size - 1; pass++){
		for(i = 0; i < size - 1 - pass; i++){
			if(array[i] > array[i+1]){
				temp = array[i];
				array[i] = array[i+1];
				array[i+1] = temp;
			}
		}
	}
}

int main(){
	int numbers[10];
	int i;

	printf("Enter the numbers:\n");
	for(i = 0; i<10; i++){
		scanf("%d", &numbers[i]);
	}

	bubblesort(numbers, 10);

	printf("Sorted\n");

	for(i=0; i<10; i++){
		printf("%d\n", numbers[i]);
	}
	printf("\n");
	return 0;
}

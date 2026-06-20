#include<stdio.h>

void selectionsort(int array[], int size){
	int i, j, smallest, temp;
	for(j = 1 ; j < size - 1; j++){
		smallest = j;
		for(i = j + 1; i < size; i++){
			if(array[i] < array[smallest]){
				smallest = i;
			}
		}
		temp = array[j];
		array[j] = array[smallest];
		array[smallest] = temp;
	}
}

int main(){
	int numbers[10];
	int i;

	printf("Enter the numbers:\n");
	for(i = 0; i < 10; i++){
		scanf("%d", &numbers[i]);
	}

	selectionsort(numbers, 10);

	printf("Sorted:\n   ");

	for(i = 0; i < 10; i++){
		printf("%d\n", numbers[i]);
	}
	printf("\n");
	return 0;
}

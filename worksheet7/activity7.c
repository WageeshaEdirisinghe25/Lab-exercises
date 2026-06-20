#include<stdio.h>

int linearsearch (int array[], int size, int target){
	for(int i = 0; i < size; i++){
		if(array[i] == target){
			return i;
		}
	}
	return -1;
}

int main(){
	int array[100], n, target, result;

	printf("Enter no, of elements: ");
	scanf("%d", &n);

	printf("Enter %d number:\n", n);
	for(int i = 0; i<n; i++){
		scanf("%d", &array[i]);
	}

	//target val
	
	printf("Enter the target val:\n");
	scanf("%d", &target);

	result = linearsearch(array, n, target);

	//display
	
	if(result != -1){
		printf("Number found @ index %d\n", result);
	}else{
		printf("Number not found\n");
	}
	return 0;
}

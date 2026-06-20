#include<stdio.h>
#include<string.h>

struct person{
	char name[100];
	char number[10];
};

void sortnames(struct person p[], int n){
	struct person temp;

	for(int i=0; i<n; i++){
		for (int j=i+1; j<n; j++){
			if(strcmp(p[i].name, p[j].name)>0){
				temp = p[i];
				p[i] = p[j];
				p[j] = temp;
			}
		}
	}
}
int binary(struct person p[], int n, char target[]){
	int low = 0, high = n-1;

	while(low<=high){
		int mid = (low+high)/2;

		int result = strcmp(p[mid].name, target);

		if(result == 0){
			return mid;
		}else if(result<0){
			low = mid + 1;
		}else{
			high = mid -1;
		}
	}return -1;
}
int main(){
	struct person directory[100];
	int n;
	char searchname[100];

	printf("Enter the no, of people:");
	scanf("%d", &n);

	//input
	
	for(int i = 0; i < n; i++){
		printf("\nName:");
		scanf("%s", directory[i].name);

		printf("\nphone no,:");
                scanf("%s", directory[i].number);
	}
	//sort
	
	sortnames(directory, n);

	//display
	
	printf("\nsorted names:\n");
	for(int i = 0; i<n; i++){
		printf("%s - %s\n", directory[i].name, directory[i].number);
	}

	//search
	
	printf("The name u r searching for:");
	scanf("%s", searchname);

	int index = binary(directory, n, searchname);

	if(index != -1){
		printf("Name: %s\n", directory[index].name);
		printf("Number: %s\n", directory[index].number);
	}else{
		printf("not found\n");
	}
	return 0;
}

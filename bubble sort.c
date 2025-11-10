#include <stdio.h>

void input(int arr[],int n){
	printf("Enter the values\n");
	for(int i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
}

void bubbleSort(int arr[],int n){
	int temp=0;
	for(int i=0;i<n;i++){
		for(int j=i+1;j<n;j++){
			if(arr[i]>arr[j+1]){
				temp=arr[i];
				arr[i]=arr[j];
				arr[j]=temp;
			}
		}
	}
}
void output(int arr[],int n){
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
}
int main(){
	int n;
	printf("Enter the number of elements in an array\n");
	scanf("%d",&n);
	int arr[n];
	input(arr,n);
	printf("the sorted array is\n");
	bubbleSort(arr,n);
	output(arr,n);
	
}

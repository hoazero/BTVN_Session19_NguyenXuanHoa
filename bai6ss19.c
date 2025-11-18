#include <stdio.h>

void copyArray(int *src, int *dest, int n){
	for(int i = 0; i < n; i++){
		*(dest + i) = *(src + i);
	}
}

void printArr(int *arr, int n){
	for(int i = 0; i < n; i++){
		printf("%d ", *(arr + i));
	}
}

int main(){
	int arr[] = {1, 2, 3, 4, 5, 6};
	int n = sizeof(arr) / sizeof(arr[0]);
	
	int arrb[100];
	copyArray(arr, arrb, n);
	printf("mang arrb sau khi sao chep ");
	printArr(arrb, n);
	
	return 0;
}

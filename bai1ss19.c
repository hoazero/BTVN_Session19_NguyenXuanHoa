#include <stdio.h>

void findMax(int *a, int n, int *max){
	 
	for(int i = 0; i < n; i++){
		if(*(a + i) > *max){
			*max = *(a + i);
		}
	}
	printf("max la %d ", *max);
}

int main(){
	int max = 0;
	int arr[5] = {50, 4, 12, 43, 9};
	int n = 5;
	findMax(arr, n, &max);
	 
	return 0;
}

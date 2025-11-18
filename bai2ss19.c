#include <stdio.h>

void countEvenOdd(int *arr, int n, int *even, int *odd){
	for(int i = 0; i < n ; i++){
		if(*(arr + i) % 2 == 0){
			(*even)++;
		}else{
			(*odd)++;
		}
		
	}
}

int main(){
	int arr[5] = {1, 2, 3, 4, 5};
	int n = 5;
	int even = 0, odd = 0;   // phai khoi tao
	
	countEvenOdd(arr, n, &even, &odd);
	printf("chan %d \n", even);
	printf("le %d \n", odd);
	return 0;
}

#include <stdio.h>

void average(int *arr, int n, float *result){
	float sum = 0.0;
	for(int i = 0; i < n; i++){
		sum += *(arr + i);
	}
	*result = sum / n;
}

int main(){
	int arr[6] = {1, 2, 3, 4, 5, 6};
	int n = 6;
	int sum;
	float result;
	average(arr, n, &result);
	printf("so trung binh la %.2f ", result);
	
	return 0;
}

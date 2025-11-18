#include <stdio.h>

void countValue(int *arr, int n, int x, int *count){
	for(int i = 0; i < n ; i++){
		if(*(arr + i) == x){
			(*count)++;
		}
	}
}

int main(){
	int arr[10] = {1, 1, 3, 4, 5, 3, 5, 8, 8, 1};
	int n = 10;
	int x;
	int count = 0;
	printf("moi nhap so can tim ");
	scanf("%d", &x);
	
	countValue(arr, n, x, &count);
	printf("so lan xuat hien cua %d la %d ", x, count);
	return 0;
}

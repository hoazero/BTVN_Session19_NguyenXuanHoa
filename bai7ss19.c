#include <stdio.h>

void inputData(int *arr, int *n){
	for(int i = 0; i < *n; i++){
		printf("Arr[%d] = ", i);
		scanf("%d", arr + i);
	}
}

void outputData(int *arr, int *n){
	for(int i = 0; i < *n; i++){
		printf("%d ", *(arr + i));
		
	}
}

void lenArr(int *arr, int n, int *len){
	for(int i = 0; i< n; i++){
		(*len)++;
	}
}

void sumArr(int *arr, int n, int *sum){
	for(int i = 0; i< n; i++){
		*sum += *(arr + i); 
	}
}

void maxArr(int *arr, int n, int *max){
	for(int i = 0; i < n; i++){
		if(*(arr + i) > *max){
			*max = *(arr + i);
		}
	}
}

int main (){
	int arr[100];
	int n = 0;
	int choice;
	
	
	do{
		printf("\n======================MENU======================\n");
		printf("1.Nhap vao so phan tu va tung phan tu\n");
		printf("2.Hien thi mang\n");
		printf("3.Tinh do dai mang\n");
		printf("4.Tinh tong cac phan tu trong mang\n");
		printf("5.Hien thi phan tu lon nhat\n");
		printf("6.thoat\n");
		printf("===============================================\n");
		printf("moi nhap lua chon\n");
		scanf("%d", &choice);
		switch (choice){
			case 1:{
				printf("nhap so luong phan tu ");
	            scanf("%d", &n);
				inputData(arr, &n);
				break;
			}
			case 2:{
				if(n == 0){
					printf("hay nhap mang truoc\n");
					break;
				}
				printf("mang hien tai la\n");
				outputData(arr, &n);
				
				break;
			}
			case 3:{
				if(n == 0){
					printf("hay nhap mang truoc\n");
					break;
				}
				
				int len = 0;
				printf("do dai mang la\n");
				lenArr(arr, n, &len);
				printf("%d", len);
				break;
			}
			case 4:{
				if(n == 0){
					printf("hay nhap mang truoc\n");
					break;
				}
				
				int sum = 0;
				printf("tong phan tu trong mang la\n");
				sumArr(arr, n, &sum);
				printf("%d", sum);
				break;
			}
			case 5:{
				if(n == 0){
					printf("hay nhap mang truoc\n");
					break;
				}
				
				int max = 0;
				printf("phan tu max trong mang la\n");
				maxArr(arr, n, &max);
				printf("%d", max);
				break;
			}
			case 6:{
				printf("thoat\n");
				break;
			}
			default:{
				printf("lua chon ko dung \n");
				break;
			}
		}
		
	}while (choice != 6);
	return 0;
}

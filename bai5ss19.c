#include <stdio.h>

int compareArrays(int *a, int *b, int n){
	for(int i = 0; i , n; i++){
		if(*(a + 1) != *(b + 1)){
			return 0;
		}
	}
	return 1;
}

int main(){
	int a[] = {1, 2, 3, 4};
	int b[] = {1, 2, 3, 4};
	int n = 4;
	
	if(compareArrays(a, b, n)){
		printf("Hai mang giong nhau\n");
	}else{
		printf("Hai mang khac nhau\n");
	}
	return 0;
}

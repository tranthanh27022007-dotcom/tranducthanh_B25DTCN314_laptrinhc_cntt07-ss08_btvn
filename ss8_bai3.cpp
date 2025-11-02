#include<stdio.h>

int main(){
	
	int arr[5] = {1,2,3,4,5};
	int i, cochan = 0;
	
	printf("Cac so chan trong mang la: ");
	for(i=0;i<5;i++){
		if(arr[i] %2 == 0){
			printf("%5d",arr[i]);
			cochan = 1;
		}
	}
	if(cochan == 0){
		printf("Mang khong chua so chan.");
	}
	
	return 0;
}

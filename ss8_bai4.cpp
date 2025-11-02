#include<stdio.h>

int main(){
	
	int n;
	
	printf("Hay nhap vao so phan tu cua mang: ");
	scanf("%d",&n);
	
	int arr[n];
	
	for(int i = 0;i < n;i++){
		printf("Nhap phan tu thu %d:",i + 1);
		scanf("%d",&arr[i]);
	}
    printf("Cac phan tu cua mang la:\n");
    
    for(int i = 0;i < n;i++){
    	printf("%5d",arr[i]);
	}
    
	return 0;
}


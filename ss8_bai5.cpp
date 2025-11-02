#include<stdio.h>

int main(){
	
int arr[5] = {5,6,7,8,9};

int max = arr[0];
int min = arr[0];	
	
 for (int i = 1; i < 5; i++) {
        if (arr[i] > max) {
            max = arr[i];  
        }
        if (arr[i] < min) {
            min = arr[i];  
        }
    }
	
	printf("Gia tri max la: %d\n",max);
	printf("Gia tri min la: %d\n",min);
	
	return 0;
}


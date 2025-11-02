#include <stdio.h>

int main() {
    int n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n]; 

    for (int i = 0; i < n; i++) {
        while (1) {
            printf("Nhap phan tu thu %d: ", i + 1);
            scanf("%d", &a[i]);

            if (a[i] % 2 != 0) { 
                break; 
            } else {
                printf("Phan tu phai la so le! Vui long nhap lai.\n");
            }
        }
    }

    printf("Mang vua nhap: [");
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) printf(", ");
    }
    printf("]\n");

    return 0;
}


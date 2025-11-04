#include <stdio.h>

int main() {
    int n;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    
    
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    int demChan = 0, demLe = 0;

    printf("\nCac so chan: ");
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
            demChan++;
        }
    }

    printf("\nCac so le: ");
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            printf("%d ", a[i]);
            demLe++;
        }
    }

    printf("\n\nSo luong so chan: %d", demChan);
    printf("\nSo luong so le: %d\n", demLe);

    return 0;
}


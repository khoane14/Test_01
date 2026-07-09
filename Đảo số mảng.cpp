#include <stdio.h>

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    int a[100]; // ch? c?n nh?p 1 hàng n ph?n t?
    printf("Nhap %d gia tri cua hang dau:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("\nMa tran xoay:\n");
    for (int i = 0; i < n; i++) {           // i = hàng
        for (int j = 0; j < n; j++) {       // j = c?t
            printf("%d ", a[(i + j) % n]);  // xoay vòng ch? s?
        }
        printf("\n");
    }

    return 0;
}


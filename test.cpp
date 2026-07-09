#include <stdio.h>

int main() {
    int n, i, nguyento = 1;
    printf("Nhap mot so nguyen duong: ");
    scanf("%d", &n);

    while (n <= 0) {
        printf("Nhap sai! Vui long nhap lai mot so nguyen duong: ");
        scanf("%d", &n);
    }

    // Ki?m tra s? nguyên t?
    if (n == 1) {
        nguyento = 0; // 1 không ph?i s? nguyên t?
    } else {
        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                nguyento = 0;
                break;
            }
        }
    }

    if (nguyento)
        printf("%d la so nguyen to.\n", n);
    else
        printf("%d khong phai la so nguyen to.\n", n);

    return 0;
}


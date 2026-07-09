#include <stdio.h>
#include <stdbool.h>

// Hàm ki?m tra s? nguyên t?
bool isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

int main() {
    int n;
    printf("Nhap so nguyen duong n (0 < n < 1000): ");
    scanf("%d", &n);

    if (n <= 0 || n >= 1000) {
        printf("Gia tri n khong hop le!\n");
        return 0;
    }

    int maxPrime = -1;
    for (int i = n; i >= 2; i--) {
        if (isPrime(i)) {
            maxPrime = i;
            break;
        }
    }

    if (maxPrime == -1) {
        printf("Khong co so nguyen to nao <= %d\n", n);
    } else {
        printf("So nguyen to lon nhat tu 1 den %d la: %d\n", n, maxPrime);
    }

    return 0;
}


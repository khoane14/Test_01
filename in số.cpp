//Nhap vao n(0<=n<=10^18), dem so luong chu so cua n va in ra ket qua.
#include <stdio.h>
#include <stdint.h>

int main(void) {
    unsigned long long n;
    if (scanf("%llu", &n) != 1) return 0;  // d?c n

    // Tru?ng h?p n = 0 có 1 ch? s?
    if (n == 0) {
        printf("1\n");
        return 0;
    }

    int digits = 0;
    while (n > 0) {
        digits++;
        n /= 10;
    }

    printf("%d\n", digits);
    return 0;
}


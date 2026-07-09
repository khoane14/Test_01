#include <stdio.h>

long double mau(int n) {
    long double S = 1;
    for (int i = 1; i <= n; i++)
        S *= i;
    return S;
}

long double tu(int n) {
    long double tong = 0.0L;
    int S = 0;

    for (int i = 1; i <= n; i++) {
        S += i;
        long double Gt = 1;   // ?? Reset Gt trong m?i vòng i
        for (int j = 1; j <= S; j++)
            Gt *= j;
        tong += Gt;           // c?ng (S)! vào t?ng
    }

    return tong;
}

int main() {
    int n;
    long double T;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    T = tu(n) / mau(n);

    printf("Ket qua bieu thuc la: %.10f\n", (double)T);
    return 0;
}


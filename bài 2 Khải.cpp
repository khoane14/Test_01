/*tính s2=(s? nguyên t? th? 1) - (s? nguyên t? th? 2) +(s? nguyên t? th? 3) -.... +( s? nguyên t? th? k) 
v?i k<=n v?i n là s? nh?p t? bàn phím*/
#include <stdio.h>
#include <math.h>

int songuyento(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void xet_dung(int n) {
    int S = 0;
    int dem = 0; // d?m th? t? s? nguyên t? dã tìm
    for (int i = 2; dem < n; i++) {
        if (songuyento(i)) {
            dem++;
            if (dem % 2 == 0)
                S -= i; // s? nguyên t? th? ch?n -> tr?
            else
                S += i; // s? nguyên t? th? l? -> c?ng
        }
    }
    printf("Gia tri cua tong la: %d\n", S);
}

int main() {
    int n;
    printf("Nhap gia tri n la (so luong so nguyen to): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Nhap sai! n phai la so nguyen duong.\n");
        return 1;
    }
    xet_dung(n);
    return 0;
}



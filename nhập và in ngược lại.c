#include <stdio.h>

int main() {
    int n, soNguoc = 0;
    printf("Nhap so nguyen: ");
    scanf("%d", &n);

    while (n != 0) {
        int chuSo = n % 10;         // Lấy chữ số cuối
        soNguoc = soNguoc * 10 + chuSo; // Gắn vào số ngược
        n /= 10;                    // Bỏ chữ số cuối
    }

    printf("So nguoc lai la: %d", soNguoc);
    return 0;
}

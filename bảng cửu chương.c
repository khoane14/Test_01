//In bcc cần biết
#include <stdio.h>

// Hàm in bảng cửu chương của một số n
void in_bang_cuu_chuong(int n) {
    printf("\nBang cuu chuong %d:\n", n);
    for (int i = 1; i <= ns; i++) {
        printf("%2d x %2d = %3d\n", i, n, i * n);
    }
}

int main() {
    int n;
    printf("Nhap so n muon in bang cuu chuong: ");
    scanf("%d", &n);

    in_bang_cuu_chuong(n); // Gọi hàm in bảng

    return 0;
}

#include <stdio.h>

void draw_pyramid(int n) {
    for (int i = 1; i <= n; i++) {
        // in khoảng trắng để căn giữa (mỗi "  " tương đương 2 ký tự cho đẹp)
        for (int s = 0; s < n - i; s++) {
            printf("  ");
        }
        // in các sao, cách nhau 1 dấu cách để nhìn rõ
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("* ");
        }
        printf("\n");
    }
}

int main() {
    int n;
    printf("Nhap n (chieu cao): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Nhap mot so nguyen duong.\n");
        return 1;
    }
    draw_pyramid(n);
    return 0;
}

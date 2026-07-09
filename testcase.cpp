#include <stdio.h>

int main() {
    int n = 10; // So luong hang cua tam giac

    // Vong lap duyet qua tung hang
    for (int i = 1; i <= n; i++) {
        
        // Vong lap 1: iN RA CAC KHOANG TRANG de can le phai
        for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }
        
        // Vong lap 2: In ra cac dau sao (*)
        for (int k = 1; k <= i; k++) {
            printf("*");
        }
        
        // Xuong dong sau khi in xong moi hang
        printf("\n");
    }

    return 0;
}


#include <stdio.h>

/*int main() {
    int i, j, flag;

    printf("Cac so nguyen to tu 1 den 100 la:\n");

    for (i = 2; i <= 100; i++) { // bắt đầu từ 2 vì 1 không phải là số nguyên tố
        flag = 1; // giả sử i là số nguyên tố
        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) { // nếu chia hết thì không phải số nguyên tố
                flag = 0;
                break;
            }
        }
        if (flag == 1)
            printf("%d ", i);
    }

    return 0;
}*/

// Hàm kiểm tra 1 số có phải nguyên tố không
int songuyento(int n) {
    if (n < 2)
        return 0; // các số < 2 không phải nguyên tố
    for (int i = 2; i <= n/2; i++) {
        if (n % i == 0)
            return 0; // chia hết -> không phải nguyên tố
    }
    return 1; // không chia hết -> là nguyên tố
}

// Hàm in ra các số nguyên tố từ 1 đến 100
void xet_songuyento() {
    for (int i = 1; i <= 100; i++) {
        if (songuyento(i) == 1)
            printf("%d ", i);s
    }
}

int main() {
    printf("Cac so nguyen to tu 1 den 100 la:\n");
    xet_songuyento();
    return 0;
}

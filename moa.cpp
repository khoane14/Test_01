#include <stdio.h>

int main() {
    int a, b;
    printf("Nhap hai so nguyen: ");
    scanf("%d%d", &a, &b);

    int common = a & b;

    printf("Cac bit chung (co gia tri 1 o ca hai) la:\n");

    for (int i = 0; i < 32; i++) { // xét 32 bit
        if ((common >> i) & 1)
            printf("Bit thu %d\n", i);
    }

    return 0;
}


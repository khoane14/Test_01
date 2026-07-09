#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b, c, d;
    int max, min;

    printf("Nhap 4 so lan luot la: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    printf("Ban vua nhap: %d %d %d %d\n", a, b, c, d);

    max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;

    min = a;
    if (b < min) min = b;
    if (c < min) min = c;
    if (d < min) min = d;

    printf("So lon nhat trong 4 so la: %d\n", max);
    printf("So nho nhat trong 4 so la: %d\n", min);

    system("pause");
    return 0;
}


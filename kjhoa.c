/*Viet mot chuong trinh nhap 4 so va in ra
a. so lon nhat trong 4 so do
b. so nho nhat trong 4 so do*/

#include <stdio.h>
#include <conio.h>

void so_lon(int a, int b, int c, int d)
{
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;
    printf("So lon nhat trong 4 so la: %d\n", max);
}

void so_nho(int a, int b, int c, int d)
{
    int min = a;
    if (b < min) min = b;
    if (c < min) min = c;
    if (d < min) min = d;
    printf("So nho nhat trong 4 so la: %d\n", min);
}

int main()
{
    int a, b, c, d;
    printf("Nhap 4 so lan luot la: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    so_lon(a, b, c, d);
    so_nho(a, b, c, d);
    return 0;
}

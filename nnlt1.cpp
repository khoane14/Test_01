#include <stdio.h>
#include <conio.h>
#include <math.h>

int tu(int n)
{
    int S = 0;
    for (int i = 1; i <= n; i++)
        S += i;
    return S;
}

int mau(int n)
{
    int S = 1;
    for (int i = 1; i <= n; i++)
        S *= i;
    return S;
}

int main()
{
    int n;
    float S = 0;
    printf("Nhap gia tri n la: ");
    scanf("%d", &n);

    while (n < 0 || n > 1000)
    {
        printf("Gia tri nam ngoai vung cho phep!\n");
        printf("Nhap lai gia tri n: ");
        scanf("%d", &n);
    }

    for (int i = 1; i <= n; i++)
        S += pow(-1, i + 1) * ((float)tu(i) / mau(i));

    printf("Gia tri cua S la: %.3f", S);
    return 0;
}


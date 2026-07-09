/*Nhap vao n nguyen duong, tinh va in tong sau ra man hinh, chu y lay toi 3
so sau dau thap phan.
S=1+1/2+1/3+1/4+….+1/n*/

#include <stdio.h>
#include <conio.h>

double mau(int n)
{
    while (n <= 0)
    {
        printf("Gia tri khong hop le, vui long nhap lai!\n");
        printf("Nhap lai gia tri n: ");
        scanf("%d", &n);
    }

    double S = 0;
    for (int i = 1; i <= n; i++)
        S += 1.0 / i;  // cong nghich dao

    return S;
}

int main()
{
    int n;
    double S;

    printf("Nhap vao gia tri n: ");
    scanf("%d", &n);

    S = mau(n);

    printf("Ket qua cua tong la: %.3lf", S);

    return 0;
}


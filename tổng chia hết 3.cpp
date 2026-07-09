/*Nhap vao gia tri cua n, tinh tong cac so nguyen duong khong vuot qua n,
chia het cho 3.*/
#include <stdio.h>
#include <conio.h>
#include <math.h>
void tong (int n)
{
int S=0;
	while (n<0)
	{
		printf ("Ban da nhap sai gia tri, moi ban nhap lai!");
		printf ("\nNhap lai gia tri n: ");
		scanf("%d", &n);
	}
	for (int i=1; i<=n; i++)
	{
		if (i%3==0)
		{
			S = S+i;
		}
	}
		printf ("Gia tri cua S la: %d", S);
}
int main ()
{
	int n;
	printf ("Nhap so n la: ");
	scanf ("%d",&n);
	tong (n);
	return 0;
}

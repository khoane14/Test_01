/*Nhap vao n nguyen duong, tinh va in tong sau ra man hinh, cho ket qua lay
toi 2 so sau dau thap phan.2
S=1/2 +1/4 +1/6+1/8+...+1/(2n).*/
#include <stdio.h>
#include <conio.h>
#include <math.h>
int main ()
{
	int n;
	double S=0;
	printf ("Nhap gia tri n la: ");
	scanf ("%d", &n);
	while (n<=0)
	{
		printf ("Ban da nhap sai gia tri, vui long nhap lai!");
		printf ("Nhap lai so n: ");
		scanf ("%d", &n);
	}
	for (int i=1; i<=n; i++)
	S += 1.0/(2*i);
	printf ("Gia tri cua tong la: %.2lf", S);
	return 0;
}


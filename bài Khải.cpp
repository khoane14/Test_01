/*tính s1=1+((1-2)^2)/2+((1-2+3)^3)/3+...+((1-2+3-...+n)^n)/n , 
v?i n nh?p t? bàn phím*/
#include <stdio.h>
#include <math.h>
int main() {
	int n;
	double S=0;
	double S1=0;
	printf ("Nhap gia tri n: ");
	scanf ("%d", &n);
	while (n<0)
	{
		printf ("Nhap lai gia tri n: ");
		scanf ("&d", &n);
	}
	for (int i=1; i<=n; i++)
	{
		if (i%2==0)
		S-=i;
		else S+=i;
		S1 += pow(S,i)/(double)i;
	}
	printf ("Gia tri cua tong la: %lf", S1);
	return 0;
}

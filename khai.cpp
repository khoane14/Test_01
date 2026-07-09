/*tính s1=1+((1-2)^2)/2+((1-2+3)^3)/3+...+((1-2+3-...+n)^n)/n ,
 v?i n nh?p t? bàn phím*/
#include <stdio.h>
#include <math.h>
int main (){
	float S1=0;
	int n;
	float S=0;
	printf ("Nhap gia tri n la: ");
	scanf ("%d",&n);
	for (int i=1; i<=n; i++)
	{
		if (i%2==0)
		S-=i;
		else S+=i;
		S1+=pow(S,i)/i;
	}
	printf ("Gia tri c?a tong la: %f", S1);
	return 0;
}

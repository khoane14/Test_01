#include <stdio.h>
#include <conio.h>
#include <math.h>
/*double tu (int n){
	double S=0;
	for (int i=1; i<=n; i++)
	S+=exp(i);
	return S;
}
double mau (int n){
	float S=1;
	float M=0;
	for (int i=1; i<=n; i++)
	{
		S*=i;
		M+=S;
	}
	return M;
}
int main (){
	double S=0;
	int n;
	printf ("Nhap so nguyen n: ");
	scanf ("%d", &n);
	while (n<0)
	{
		printf ("Ban da nhap sai gia tri n. Vui long nhap lai!");
		printf ("Nhap lai gia tri n: ");
		scanf ("%d", &n);
	}
	for (int i=1; i<=n; i++)
	S = S+ tu(i)/mau(i);
	printf ("Gia tri cua tong la: %lf", S);
	return 0;
}*/
int main (){
	int n;
	float tu=0;
	float mau=1;
	float S=0;
	printf ("Nhap so nguyen n: ");
	scanf ("%d", &n);
	while (n<0)
	{
		printf ("Ban da nhap sai gia tri n. Vui long nhap lai!");
		printf ("Nhap lai gia tri n: ");
		scanf ("%d", &n);
	}
	for (int i=1; i<=n; i++)
	{
		tu=exp(i);
		mau *=i;
		S += tu/mau;
	}
	printf ("Gia tri cua tong la: %lf", S);
	return 0;
}
	

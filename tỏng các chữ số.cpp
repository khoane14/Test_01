//Nhap vao n (0<=n<=10^18), tinh tong cac chu so cua n, va in ra ket qua
#include <stdio.h>
#include <conio.h>
#include <math.h>
int main () {
	unsigned long long n;
	printf ("Nhap vao so nguyen n: ");
	scanf ("%llu", &n);
	int S=0;
	if (n==0)
	{S=0;}
	else {
		while (n>0)
		{
			S += n%10;
			n/=10;
		}
	}
	printf ("Tong cac chu so cua n la: %llu ", S);
	return 0;
}

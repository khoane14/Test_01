//Nhap vao n(0<=n<=10^18), dem so luong chu so cua n va in ra ket qua.
#include <stdio.h>
#include <conio.h>
#include <math.h>
int main () {
	unsigned long long n;
	printf ("Nhap so nguyen n la: ");
	scanf ("%lld", &n);
	int cout=0;
	if (n==0)
	{cout=1;}
	else {
		while (n>0){
			cout++;
			n /= 10;
		}
	}
	printf ("Tong so luong chu so %lld", cout);
	return 0;
}

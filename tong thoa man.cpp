/*Nhap vao so nguyen duong n.
Tinh va in ra tong cac so thoa man:
chia het cho 3 nhung khong chia het cho 5.*/
#include <stdio.h>
#include <conio.h>
#include <math.h>
int tong (int n) {
	int S=0;
	for (int i=1; i<=n; i++)
	{
		if (i%3==0 && i%5!=0)
		S += i;
	}
	printf ("Tong cac so n thoa man la: %d", S);
	return S;
}
int main () {
	float n;
	printf ("Nhap vao so nguyen duong n: ");
	scanf ("%f", &n);
	tong(n);
	return 0;
}

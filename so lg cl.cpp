//Nhap vao n (0<=n<=10^18), in ra so luong chu so chan, le cua n.
#include <stdio.h>
#include <conio.h>
#include <math.h>
int main () {
	unsigned long long n;
	printf ("Nhap chu so n: ");
	scanf ("%llu", &n);
	int so_chan, so_le =0;
	if (n==0)
	{
		so_chan=0;
		so_le=0;
	}
	else while (n>0) {
		int so=n%10;
		if (so%2==0)
		{
			so_chan++;
		}
		else so_le++;
		n /=10;
	}
	printf ("So luong so chan la: %d", so_chan);
	printf ("\nSo luong so le la: %d", so_le);
	return 0;
}

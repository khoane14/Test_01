#include <stdio.h>
#include <math.h>
void sao (int n, int k){
	if (n==0)	return;
	sao (n-1,k);
	for (int i=1; i<=k-n; i++)
	printf (" ");
	for (int i=1; i<= 2*n-1; i++)
	{
		if (i==1 || i==2*n-1 || n==k)
		printf ("*");
		else printf (" ");
	}
	printf ("\n");
}
int main (){
	int n;
	printf ("Nhap so nguyen n: ");
	scanf ("%d", &n);
	sao (n,n);
	return 0;
}

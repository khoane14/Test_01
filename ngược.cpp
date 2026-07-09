#include <stdio.h>
#include <math.h>
int main (){
	int n, S=0;
	printf ("Nhap so nguyen n: ");
	scanf ("%d", &n);
	if (n==0)
	printf ("So dao la 0.");
	while (n>0)
	{int M=n%10;
	S= S*10+M;
	n/=10;}
	printf ("Gia tri dao nguoc la: %d", S);
	return 0;
}

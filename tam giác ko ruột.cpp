#include<stdio.h>
#include<math.h>
void sao(int n,int k)
{
	if(n==0) return;
	sao(n-1,k);
	for(int i=1;i<=k-n;i++)
		printf(" ");
	if ( n==k)
	for (int i=1;i<=(n-1)*2+1;i++)
	printf("*");
	else if (n==1)
	printf("*\n");
	else
	{
	printf("*");
	for(int i=1;i<=(n-2)*2+1;i++)
	printf(" ");
	printf("*\n");
}
}
int main()
{
int n=6;
sao(n,n);
return 0;
}

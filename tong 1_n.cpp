/*Nhap vao gia tri cua n nguyen duong, tinh tong sau va in ket qua ra man
hinh.
S=1+2+3+...+n*/
#include <stdio.h>
#include <conio.h>
#include <math.h>
/*int tong(int n)
{
int S=0;
for (int i=1; i<=n; i++)
S += i;
return S;
}*/
void tong (int n)
{int S=0;
for(int i=1; i<=n; i++)
S += i;
printf ("Tong cua S la: %d", S);
}
int main(){
int n;
printf ("Nhap gia tri n la: ");
scanf("%d",&n);
tong(n);
/*int kq=tong(n);
printf ("Tong cua S la: %d", kq);*/
getch();
return 0;}

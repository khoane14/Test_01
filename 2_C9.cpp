#include <stdio.h>
#include <conio.h>
#include <string.h>
void NhapMang (int a[50][50], int n) {
	printf ("Ma tran ban dau la: ");
	for (int i=0; i<n; i++){
		for (int j=0; j<n; j++){
			scanf ("%d", &a[i][j]);
		}
	}
}
void xetsongto (int a[50][50], int n) {
	int temp=0;
	for (int i=0; i<n; i++) {
		for (int j=0; j<n; j++) {
			if (a[i][j]%i==1){
				temp += a[i][j];
			}
		}
	}
}
void XuatMang (int a[50][50], int n) {
	printf ("Ma tran la:");
	for (int i=0; i<n; i++){
		for (int j=0; j<n; j++) {
			printf ("%d\n", a[i][j]);
		}
}
void XuatTong (int a[50][50], int n) {
	printf ("Tong cac so nguyen to la:");
	for (int i=0; i<n; i++){
		for (int j=0; j<n; j++) {
			if (xetsongto(a,n)==1)
			printf ("%d", xetsongto(a,n));
			} }
}
int main (){
	int a[50][50];
	int n;
	printf ("Nhap gia tri n: ");
	scanf ("%d",&n);
	printf ("%d\n", n);
	NhapMang(a,n);
	xetsongto(a,n);
	XuatMang(a,n);
	XuatTong(a,n);
	return 0;
}

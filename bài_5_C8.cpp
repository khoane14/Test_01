/* Viet chuong trinh C thuc hien:

Khai bao ma tran vuong 2 chieu

Nhap kich thuoc va cac phan tu cua ma tran tu ban phim, su dung ham

Tinh tong cac phan tu duong cheo, su dung ham

Su dung Selection Sort de sap xep cac phan tu tren duong cheo chinh theo thu tu tang dan, su dung ham

In ma tran truoc va sau khi sap xep, su dung ham*/
#include <stdio.h>
#include <math.h>
void NhapMang (int a[50][50], int *n, int *m) {
	printf ("Nhap kich thuoc mang");
	printf ("\nNhap chieu dai dong: ");
	scanf ("%d", n);
	printf ("\nNhap chieu dai cot: ");
	scanf ("%d", m);
	printf ("\nMang la:");
	for (int i=0; i<*n; i++) {
		for (int j=0; j<*m; j++) {
			scanf ("%d", &a[i][j]);
		}
	}
}

void XuatMang (int a[50][50], int n, int m) {
	for (int i=0; i<n; i++) {
		for (int j=0; j<m; j++)
		{ printf ("%d\t", a[i][j]);}
		printf ("\n");
	}
}

int TinhTong (int a[50][50], int n, int m) {
	int S=0;
	int min = (n < m) ? n : m;
	for (int i=0; i<min; i++) {
		S += a[i][i];
	}
}

int main () {
	int a[50][50];
	int n, m;
	NhapMang (a, &n, &m);
	XuatMang (a, n, m);
	int S= TinhTong (a, n, m);
	printf ("Tong cua duong cheo la: %d", S);
	return 0;
}

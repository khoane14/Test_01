#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void Nhap (int a[][50], int *n, int *m) {
	printf ("Nhap gia tri cho so dong cua mang:");
	scanf ("%d", n);
	printf ("Nhap gia tri cho so cot cua mang:");
	scanf ("%d", m);
	printf ("Nhap gia tri cua mang la:");
	for (int i=0; i<*n; i++) {
		for (int j=0; j<*m; j++) {
			printf ("\na[%d][%d]= ", i, j);
			scanf ("%d", &a[i][j]); 
		}
	}
}

void Xuat (int a[][50], int n, int m) {
	printf ("Dong va cot cua mang la: %d %d", n, m);
	printf ("\nMang da nhap la:\n");
	for (int i=0; i<n; i++) {
		for (int j=0; j<m; j++) {
			printf ("%d ", a[i][j]);
		}
		printf ("\n");
	}
}

void TimMax(int a[][50], int n, int m, int *VtMax, int *imax, int *jmax) {
    *VtMax = a[0][0];
    *imax = 0;
    *jmax = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (*VtMax < a[i][j]) {
                *VtMax = a[i][j];
                *imax = i;
                *jmax = j;
            }
        }
    }
}

void XuatMax(int VtMax, int imax, int jmax) {
    printf("Gia tri lon nhat cua mang la: %d\n", VtMax);
    printf("Vi tri cua gia tri lon nhat la: a[%d][%d]\n", imax, jmax);
}

int TinhCheo(int a[][50], int n, int m, int *temp) {
    if (n != m) return 0;

    *temp = 0;
    for (int i = 0; i < n; i++) {
        *temp += a[i][i];
    }
    return 1;
}

void XuatCheo(int a[][50], int n, int m) {
    int temp;
    if (TinhCheo(a, n, m, &temp))
        printf("Tong duong cheo chinh la: %d\n", temp);
    else
        printf("Loi! Ma tran khong vuong.\n");
}

int main () {
	int a[50][50];
	int n, m;
	int VtMax, imax, jmax;
	int temp=0;
	Nhap (a, &n, &m);
	Xuat (a, n, m);
	TimMax (a, n, m, &VtMax, &imax, &jmax);
	XuatMax (VtMax, imax, jmax);
	TinhCheo (a, n, m, &temp);
	XuatCheo (a, n, m);
	return 0;
}

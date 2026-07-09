#include <stdio.h>
#include <conio.h>
#include <string.h>
void NhapMang (int a[], int n) {
	printf ("Nhap cac gia tri:");
	for (int i=0; i<n; i++){
		scanf ("%d", &a[i]);
	}
}
void XuatMang (int a[], int n) {
	printf ("Mang gia tri ban dau la: ");
	for (int i=0; i<n; i++){
		printf ("%d ", a[i]);
	}
}
int XoaSoTrung(int a[], int n) {
    int m = 0;

    for (int i = 0; i < n; i++) {
        int trung = 0;

        for (int j = 0; j < m; j++) {
            if (a[i] == a[j]) {
                trung = 1;
                break;
            }
        }

        if (trung == 0) {
            a[m] = a[i];
            m++;
        }
    }

    return m;
}
int main() {
    int a[100];
    int n;

    printf("Nhap so luong phan tu n: ");
    scanf("%d", &n);

    NhapMang(a, n);

    printf("Mang ban dau:\n");
    XuatMang(a, n);

    n = XoaSoTrung(a, n);

    printf("Mang sau khi loai bo trung!\n");
    XuatMang(a, n);

    return 0;
}

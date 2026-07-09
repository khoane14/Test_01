#include <stdio.h>

void NhapMang(int a[], int n) {
    printf("Nhap cac gia tri mang: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
}

void XuatMang(int a[], int n) {
    printf("Mang da nhap la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int TimMax(int a[], int n) {
    int max = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) {
            max = a[i];
        }
    }
    return max;
}

int ViTriMax(int a[], int n) {
    int vt = 0;
    for (int i = 1; i < n; i++) {
        if (a[i] > a[vt]) {
            vt = i;
        }
    }
    return vt;
}

int main() {
    int a[50];
    int n;

    printf("Nhap so phan tu mang: ");
    scanf("%d", &n);

    NhapMang(a, n);
    XuatMang(a, n);

    int max = TimMax(a, n);
    int vt = ViTriMax(a, n);

    printf("Gia tri lon nhat la: %d\n", max);
    printf("Vi tri cua gia tri lon nhat la: %d\n", vt);

    return 0;
}


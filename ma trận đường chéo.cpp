/* Nhap mot ma tran n x n bat ky, sap xep lai ma tran
   sao cho cac tri lon nhat tren tung hang nam tren duong
   cheo chinh cua ma tran. */

#include <stdio.h>

int main() {
    int a[100][100];
    int n, m; // kich thuoc ma tran vuong
    int i, j;

    // Nhap kich thuoc (yeu cau n == m)
    do {
        printf("Nhap so hang cua mang: ");
        scanf("%d", &n);
        printf("Nhap so cot cua mang: ");
        scanf("%d", &m);
        if (n != m) {
            printf("Ban da nhap sai yeu cau (can ma tran vuong), vui long nhap lai!\n");
        }
        if (n > 100 || m > 100) {
            printf("Vuot qua kich thuoc toi da 1000 x 1000.\n");
            return 1;
        }
    } while (n != m);

    // Nhap ma tran
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
        	printf ("Nhap gia tri a[%d][%d]= ", i,j);
            scanf("%d", &a[i][j]);
        }
    }

    // In ma tran ban dau
    printf("Ma tran ban dau:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    // Dua phan tu lon nhat moi hang len duong cheo chinh
    for (i = 0; i < n; i++) {
        int maxj = 0;                 // cot co gia tri lon nhat tren hang i
        for (j = 1; j < n; j++) {
            if (a[i][j] > a[i][maxj]) {
                maxj = j;
            }
        }
        // Hoan doi a[i][i] va a[i][maxj]
        int temp   = a[i][i];
        a[i][i]    = a[i][maxj];
        a[i][maxj] = temp;
    }

    // In ma tran sau khi sap xep
    printf("Ma tran sau khi sap xep:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}


#include <stdio.h>
#include <math.h>
int main() {
    int n, m;
    int A[10][10];

    do {
        printf("Nhap gia tri hang: ");
        scanf("%d", &n);
        printf("Nhap gia tri cot: ");
        scanf("%d", &m);

        if (n <= 0 || n >= 100 || m <= 0 || m >= 100)
            printf("Gia tri khong hop le, vui long nhap lai!\n");

    } while (n <= 0 || n >= 100 || m <= 0 || m >= 100);

    printf("\n=== Nhap gia tri cho ma tran ===\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }
    }

    printf("\n=== Ma tran vua nhap ===\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d\t", A[i][j]);
        }
        printf("\n");
    }
    int max= A[0][0];
    int maxRow = 0, maxCol = 0;
    for (int i=0; i<n; i++)
    {
    	for (int j=0; j<m; j++)
    	if (A[i][j]>max){
    	max= A[i][j];
    	maxRow = i;
        maxCol = j;}
	}
	printf ("O A[%d][%d] co gia tri %d lon nhat!\n", maxRow,maxCol, max);
	int min= A[0][0];
	int minRow = 0, minCol = 0;
    for (int i=0; i<n; i++)
    {
    	for (int j=0; j<m; j++)
    	if (A[i][j]<min){
    	min= A[i][j];
    	minRow=i;
    	minCol=j;}
	}
	printf ("O A[%d][%d] co gia tri %d nho nhat!", minRow,minCol, min);
	int max_prime=-1;
	for (int i=0; i<n; i++)
	{
		for (int j=0; j<m; j++)
		{int so = A[i][j];
        int songuyento = 1;
        if (so < 2) songuyento = 0;
		else {
            for (int j = 2; j <= sqrt(so); j++) {
                if (so % j == 0) {
                    songuyento = 0;
                    break;
                }            
				}
        }
        if (songuyento == 1){
        	printf("\nA[%d][%d] = %d la so nguyen to", i, j, so);
        	if (so>max_prime)
        	max_prime=so;
		}
		}
    }
    if (max_prime != -1)
        printf("\nSo nguyen to lon nhat trong mang la: %d\n", max_prime);
        else
        printf("\nMang khong co so nguyen to nao!\n");
    
    return 0;
}


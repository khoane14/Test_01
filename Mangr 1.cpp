#include <stdio.h>
#include <conio.h>
#include <math.h>
int main () {
	int n;
	int A[100];
	printf ("Nhap kich thuoc mang: ");
	scanf ("%d", &n);
	while (n<=0 || n>=10)
	{
		printf ("Ban da nhap sai, vui long nhap lai!");
		scanf ("%d", &n);
	}
	for (int i=0; i<n; i++)
	{
		printf ("Nhap gia tri cho mang: \n");
		scanf ("%d", &A[i]);
		printf ("A[%d]=%d\n", i, A[i]);
	}
	int max=A[0];
	for (int i=0; i<n; i++)
	{
		if (A[i]>max)
		max=A[i];
	}
	printf ("\nMang co gia tri lon nhat la: %d", max);
	int min=A[0];
	for (int i=0; i<n; i++)
	{
		if (A[i]<min)
		min=A[i];
	}
	printf ("\nMang co gia tri nho nhat la: %d", min);
	int max_prime=-1;
	for (int i=0; i<n; i++)
	{
		int so = A[i];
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
        	printf("\nA[%d] = %d la so nguyen to", i, so);
        	if (so>max_prime)
        	max_prime=so;
		}
    }
    if (max_prime != -1)
        printf("\nSo nguyen to lon nhat trong mang la: %d\n", max_prime);
        else
        printf("\nMang khong co so nguyen to nao!\n");
    
    printf("\nCac so chinh phuong trong mang la:\n");
    for (int i = 0; i < n; i++) {
        int so = A[i];
        int can = sqrt(so);
        if (can * can == so)
        printf("A[%d] = %d\n", i, so);
        else printf ("Khong co so chinh phuong!");
    }
    
     printf("\nMang ban dau: ");
    for (int i = 0; i < n; i++) 
	printf("%d ", A[i]);
    int left = 0, right = n - 1;
    while (left < right) {
        while (A[left] >= 0 && left < right) 
		left++;
        while (A[right] < 0 && left < right) 
		right--;
        if (left < right) {
            int temp = A[left];
            A[left] = A[right];
            A[right] = temp;
        }
    }

    printf("\nMang sau khi sap xep (duong ben trai, am ben phai): ");
    for (int i = 0; i < n; i++) printf("%d ", A[i]);
	return 0;
}

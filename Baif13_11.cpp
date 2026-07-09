#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

struct SinhVien {
    char MSSV[10];
    char Ho[30];
    char Ten[20];
    int Tuoi;
    float Diem;
};

typedef struct SinhVien SV;

int main() {
    int n;
    printf("So luong Sinh Vien can khao sat: ");
    scanf("%d", &n);

    while (n <= 0 || n > 30) {
        printf("So lieu khong hop le! Vui long nhap lai! ");
        scanf("%d", &n);
    }

    SV a[n];

    for (int i = 0; i < n; i++) {
        printf("\nSinh vien %d:\n", i + 1);

        printf("Nhap MSSV: ");
        scanf("%s", a[i].MSSV);

        getchar(); 
        printf("Nhap Ho: ");
        gets(a[i].Ho);

        printf("Nhap Ten: ");
        gets(a[i].Ten);

        printf("Nhap Tuoi: ");
        scanf("%d", &a[i].Tuoi);

        printf("Nhap Diem: ");
        scanf("%f", &a[i].Diem);
    }
	printf("\n--- Danh Sach Sinh Vien ---\n");
	printf("%-10s %-15s %-10s %-5s %-5s\n", 
       "MSSV", "Ho", "Ten", "Tuoi", "Diem");
    for (int i = 0; i < n; i++) {
    printf("%-10s %-20s %-10s %-5d %-5.1f\n",
           a[i].MSSV, a[i].Ho, a[i].Ten, a[i].Tuoi, a[i].Diem);}
    float max = a[0].Diem;

    for (int i = 1; i < n; i++) {
    if (a[i].Diem > max) {
        max = a[i].Diem;
    }
}

    printf("\nDiem lon nhat la: %.1f\n", max);
    
    /*for (int i=0; i<n; i++) {
    	char HoTen[60];
        sprintf(HoTen, "%s %s", a[i].Ho, a[i].Ten);
        printf ("%s\n", HoTen);
	}*/
	char HoTen[60];
	for (int i=0; i<n; i++) {
		HoTen[0]='\0';
		strcpy (HoTen, a[i].Ho);
		strcat (HoTen, " ");
		strcat (HoTen, a[i].Ten);
		printf ("%s\n", HoTen);
	}
	
	// --- Tim kiem sinh vien theo Ten ---
   char tenCanTim[20];
   printf("\nNhap ten can tim: ");
   getchar(); // xoa ky tu '\n' con lai sau scanf truoc do
   fgets(tenCanTim, sizeof(tenCanTim), stdin);
   tenCanTim[strcspn(tenCanTim, "\n")] = 0; // xoa '\n' o cuoi
   
   int dem = 0;
   printf("\n--- Cac sinh vien ten %s ---\n", tenCanTim);
   /*printf("%-10s %-15s %-10s %-5s %-5s\n",
       "MSSV", "Ho", "Ten", "Tuoi", "Diem");*/

    for (int i = 0; i < n; i++) {
    if (strcmp(a[i].Ten, tenCanTim) == 0) {

        char HoTen[60];
        snprintf(HoTen, sizeof(HoTen), "%s %s", a[i].Ho, a[i].Ten);

        printf("%s | MSSV: %s | Tuoi: %d | Diem: %.1f\n",
               HoTen, a[i].MSSV, a[i].Tuoi, a[i].Diem);

        dem++;
    }
}


    if (dem == 0) {
    printf("Khong co sinh vien nao ten %s\n", tenCanTim);
    } else {
    printf("Tong cong co %d sinh vien ten %s\n", dem, tenCanTim);
    }

    return 0;
    }



#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>
struct Diemso {
		double GT;
		double Triet;
		double Vl1;
		};
struct SinhVien {
	char MSSV[15];
	char Ho[30];
	char Ten[20];
	int Tuoi;
	struct Diemso Diem;
};
typedef struct SinhVien SV;

int main () {
	int n;
	printf ("So luong sinh vien can khao sat:");
	scanf ("%d", &n);
	SV a[n];
	FILE *f = fopen ("new.txt", "w");
	if (f==NULL) {
		printf ("Loi mo File!");
		return 0;
	}
	for (int i=0; i<n; i++) {
		printf ("Sinh vien thu %d", i+1);
		printf ("\nMSSV:");
		scanf ("%s", &a[i].MSSV);
		getchar ();
		printf ("\nHo:");
		gets (a[i].Ho);
		printf ("\nTen:");
		gets (a[i].Ten);
		getchar();
		printf ("\nTuoi:");
		scanf ("%d", &a[i].Tuoi);
		printf ("\nDiem GT:");
		scanf ("%lf", &a[i].Diem.GT);
		printf ("\nDiem Triet:");
		scanf ("%lf", &a[i].Diem.Triet);
		printf ("\nDiem Vl1:");
		scanf ("%lf", &a[i].Diem.Vl1);
		getchar();
	}
	fprintf(f, "%d\n", n);  

    for (int i = 0; i < n; i++){
        fprintf(f, "%s\t%s\t%s\t%d\t%.2lf\t%.2lf\t%.2lf\n",
        a[i].MSSV, a[i].Ho, a[i].Ten, a[i].Tuoi, a[i].Diem.GT, a[i].Diem.Triet, a[i].Diem.Vl1);

    }
    fclose(f);
    FILE *p = fopen ("sosanh.txt", "w");
    if (p==NULL) {
		printf ("Loi mo File!");
		return 0;
	}
	double diemMax = a[0].Diem.GT;
	int vtMax=0;
	for (int i=0; i<n; i++) {
		if (a[i].Diem.GT>diemMax) {
			diemMax = a[i].Diem.GT;
			vtMax=i;
		}
	}
	fprintf (p, "Sinh vien co diem GT cao nhat la:\n");
	fprintf (p, "MSSV: %s\n", a[vtMax].MSSV);
    fprintf (p, "Ho: %s\n", a[vtMax].Ho);
    fprintf (p, "Ten: %s\n", a[vtMax].Ten);
    fprintf (p, "Tuoi: %d\n", a[vtMax].Tuoi);
    fprintf (p, "Diem GT: %.2f", a[vtMax].Diem.GT);
    fclose(p);
    return 0;
}

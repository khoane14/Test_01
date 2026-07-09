#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <string.h>
struct SinhVien {
	char Ho[30];
	char Ten[20];
	int Tuoi;
	float Diemso;
};
typedef struct SinhVien SV;

void clearLine() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}

void Nhap (int &n){
	do{
		printf ("Nhap vao n:");
		scanf ("%d", &n);
	} while (n<=0);
}
void Chuyendoi (char s[]){
	for (int i=0; i<strlen(s); i++) {
		if (i==0 || (i>0 && s[i-1]==32)){
			if (s[i]>=97 && s[i]<=122)
			s[i] = s[i] - 32;
		} else {
			if (s[i]>=65 && s[i]<=90)
			s[i] = s[i] + 32;
		}
	}
}
void NhapFile (int &n, SV a[], char tenFile [50]) {
	FILE *f = fopen(tenFile, "w");
	if (f==NULL){
		printf ("Loi mo File!");
		return;
	}
	printf ("So sinh vien can khao sat: %d\n", n);
	clearLine(); // xoa '\n' sau khi nhap n
	for(int i=0; i<n; i++){
		printf ("Thong tin sinh vien thu %d\n", i+1);
		printf ("Ho:");
		fgets(a[i].Ho, sizeof(a[i].Ho), stdin);
		a[i].Ho[strcspn(a[i].Ho, "\n")] = 0; 
		Chuyendoi(a[i].Ho);
		
		printf ("\nTen:");
		fgets(a[i].Ten, sizeof(a[i].Ten), stdin);
		a[i].Ten[strcspn(a[i].Ten, "\n")] = 0;
		Chuyendoi(a[i].Ten);
		
		do {
			printf ("\nTuoi:");
			scanf ("%d", &a[i].Tuoi);
			clearLine(); // xoa '\n' sau khi nhap n
		} while (a[i].Tuoi<18 || a[i].Tuoi>25);
		printf ("Diem so:");
		scanf ("%f", &a[i].Diemso);
		clearLine(); // xoa '\n' sau khi nhap n
	}
	fclose(f);
}
void xuatFile (int n, SV a[], char tenFile[50]){
    FILE *f = fopen(tenFile, "w");
    if (f == NULL){
        printf("Loi mo File!");
        return;
    }

    fprintf(f, "%d\n", n);  

    for (int i = 0; i < n; i++){
        fprintf(f, "%s\t%s\t%d\t%.2f\n",
        a[i].Ho, a[i].Ten, a[i].Tuoi, a[i].Diemso);

    }

    fclose(f);
}
void xetdiem (int n, SV a[], char tenFile[50]){
	if (n<=0) return;
	int vtMax=0;
	float diemMax= a[0].Diemso;
	for (int i=0; i<n; i++) {
		if (a[i].Diemso > diemMax){
			diemMax=a[i].Diemso;
			vtMax=i;
		}
	}
	FILE *f = fopen(tenFile, "w");
    if (f == NULL){
        printf("Loi mo File!");
        return;
    }
    
    fprintf (f, "Sinh vien co diem cao nhat la:\n");
    fprintf (f, "Ho: %s\n", a[vtMax].Ho);
    fprintf (f, "Ten: %s\n", a[vtMax].Ten);
    fprintf (f, "Tuoi: %d\n", a[vtMax].Tuoi);
    fprintf (f, "Diem so: %.2f", a[vtMax].Diemso);
    
    fclose(f);
}

int main () {
	SV a[100];
	int n;
	char tenFile[50];
	
	Nhap(n);
	NhapFile (n, a, "dauvao.txt");
	xuatFile (n, a, "dauvao.txt");
	xetdiem (n, a, "output.txt");
	return 0;
}

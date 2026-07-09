#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void NhapChuoi (char *a) {
    printf ("Nhap chuoi: ");
    gets(a);
}

void Xuatchuoi (char *a) {
    printf ("Chuoi da nhap la: %s", a);
}

void Demchuoi (char *a) {
    printf ("\nTong so ky tu da nhap: %d", (int)strlen(a));
}

void Chuyenthuong (char *a) {
    for (int i = 0; i < strlen(a); i++) {

        // N?u là ký t? d?u chu?i ho?c sau kho?ng tr?ng
        if (i == 0 || (i > 0 && a[i - 1] == 32)) {

            // Ch? d?i sang HOA n?u nó dang là ch? thu?ng
            if (a[i] >= 97 && a[i] <= 122) {   // a..z
                a[i] = a[i] - 32;
            }
        }
        else {
            // Các ký t? còn l?i: n?u dang là HOA thì d?i v? thu?ng
            if (a[i] >= 65 && a[i] <= 90) {    // A..Z
                a[i] = a[i] + 32;
            }
        }
    }
}

void InchuoiMoi (char *a) {
    printf ("\nChuoi da sua la: %s", a);
}

int main () {
    char a[50];
    NhapChuoi(a);
    Xuatchuoi(a);
    Demchuoi(a);
    Chuyenthuong(a);
    InchuoiMoi(a);
    return 0;
}


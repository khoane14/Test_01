#include <stdio.h>
#include <string.h>

void Nhap(char *a) {
    printf("Nhap chuoi: ");
    fgets(a, 50, stdin);

    // Xoa '\n' do fgets them vao (neu co)
    a[strcspn(a, "\n")] = '\0';
}

void Xuat(char *a) {
    printf("Chuoi ta nha la: %s", a);
}

void Daonguoc(char *a) {
    char *left = a;
    char *right = a + strlen(a) - 1;

    while (left < right) {
        char temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }
}

void XuatDao(char *a) {
    printf("\nMang da dao la: %s", a);
}

int main() {
    char a[50];
    Nhap(a);
    Xuat(a);
    Daonguoc(a);
    XuatDao(a);
    return 0;
}


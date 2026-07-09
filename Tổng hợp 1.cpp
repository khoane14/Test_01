
#include <stdio.h>
#include <string.h>

void NhapXau(char *a, int size) {
    fgets(a, size, stdin);

    a[strcspn(a, "\n")] = '\0';
}

void InXau(char a[]) {
    puts(a);
}

int main() {
    char a[50];
    NhapXau(a, 50);
    InXau(a);
    return 0;
}


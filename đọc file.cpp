#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *f = fopen("input.txt", "r");
    if (f == NULL) {
        printf("Loi khong mo duoc file input.txt!\n");
        return 1;
    }

    int N;
    if (fscanf(f, "%d", &N) != 1) {
        printf("Khong doc duoc N!\n");
        fclose(f);
        return 1;
    }

    printf("N = %d\n", N);

    double x;
    printf("Danh sach diem: ");
    for (int i = 0; i < N; i++) {
        if (fscanf(f, "%lf", &x) != 1) {
            printf("\nDoc diem bi loi tai vi tri %d!\n", i + 1);
            fclose(f);
            return 1;
        }
        printf("%.2lf ", x);
    }
    printf("\n");

    fclose(f);
    return 0;
}


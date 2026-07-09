#include <stdio.h>
void bcc (int n){
    printf ("\nBang cuu chuong %d:\n", n);
    for (int i=1; i<=9; i++)
        printf ("\n%d x %d = %d\n", n, i, n*i);
}
int main () {
    for (int i=2; i<10; i++)
        bcc (i);
    return 0;
}

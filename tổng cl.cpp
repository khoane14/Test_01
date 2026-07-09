#include <stdio.h>

int main() {
    unsigned long long n;
	printf ("Nhap so nguyen n:");   
    scanf("%llu", &n);

    long long sum_even = 0;
    long long sum_odd = 0;

    if (n == 0) {
        sum_even = 0;
    }

    while (n > 0) {
        int digit = n % 10;     // lay chi so cuoi
        if (digit % 2 == 0)
            sum_even += digit;  // c?ng ch? s? ch?n
        else
            sum_odd += digit;   // c?ng ch? s? l?
        n /= 10;                // b? ch? s? cu?i
    }
    
    printf("%lld\n%lld\n", sum_even, sum_odd);
    return 0;
}


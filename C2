#include <stdio.h>
#include <stdlib.h>

int main() {
    long long n;
    if (scanf("%lld", &n) != 1) return 1;

    n = llabs(n);
    long long sum = 0;

    while (n > 0) {
        int digit = n % 10;
        if (digit % 2 != 0) {
            sum += (long long)digit * digit;
        }
        n /= 10;
    }

    printf("%lld\n", sum);
    return 0;
}

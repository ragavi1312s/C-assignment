#include <stdio.h>

long long gcd(long long a, long long b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

long long lcmTwo(long long a, long long b) {
    if (a == 0 || b == 0) return 0;
    return (a / gcd(a, b)) * b;
}

long long lcmThree(long long a, long long b, long long c) {
    return lcmTwo(lcmTwo(a, b), c);
}

int main() {
    long long a, b, c;
    if (scanf("%lld %lld %lld", &a, &b, &c) != 3) return 1;

    printf("%lld\n", lcmThree(a, b, c));
    return 0;
}

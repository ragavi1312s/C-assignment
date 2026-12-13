#include <stdio.h>

void calculateAges(double totalSum, double *bobAge, double *alexAge) {
    *bobAge = (totalSum - 5.0) / 2.0;
    *alexAge = *bobAge + 5.0;
}

int main() {
    double sum, bob, alex;
    if (scanf("%lf", &sum) != 1) return 1;

    calculateAges(sum, &bob, &alex);

    printf("Bob's age: %.2lf\n", bob);
    printf("Alex's age: %.2lf\n", alex);
    return 0;
}

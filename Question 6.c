#include <stdio.h>
#include <stdlib.h>

typedef struct {
    double real;
    double imag;
} Complex;

int main() {
    Complex *c1 = (Complex *)malloc(sizeof(Complex));
    Complex *c2 = (Complex *)malloc(sizeof(Complex));

    if (c1 == NULL || c2 == NULL) return 1;

    if (scanf("%lf %lf %lf %lf", &c1->real, &c1->imag, &c2->real, &c2->imag) != 4) {
        free(c1);
        free(c2);
        return 1;
    }

    // Addition
    double addR = c1->real + c2->real;
    double addI = c1->imag + c2->imag;

    // Subtraction
    double subR = c1->real - c2->real;
    double subI = c1->imag - c2->imag;

    // Multiplication
    double mulR = (c1->real * c2->real) - (c1->imag * c2->imag);
    double mulI = (c1->real * c2->imag) + (c1->imag * c2->real);

    printf("Addition: %.2lf + %.2lfi\n", addR, addI);
    printf("Subtraction: %.2lf + %.2lfi\n", subR, subI);
    printf("Multiplication: %.2lf + %.2lfi\n", mulR, mulI);

    // Division
    double denom = (c2->real * c2->real) + (c2->imag * c2->imag);
    if (denom != 0) {
        double divR = ((c1->real * c2->real) + (c1->imag * c2->imag)) / denom;
        double divI = ((c1->imag * c2->real) - (c1->real * c2->imag)) / denom;
        printf("Division: %.2lf + %.2lfi\n", divR, divI);
    } else {
        printf("Division: Undefined (division by zero)\n");
    }

    free(c1);
    free(c2);
    return 0;
}

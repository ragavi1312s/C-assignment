#include <stdio.h>

int main() {
    int n, val;
    if (scanf("%d", &n) != 1 || n < 0) return 1;

    FILE *fp = fopen("sequence.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for writing\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &val) != 1) {
            fclose(fp);
            return 1;
        }
        fprintf(fp, "%d ", val);
    }
    fclose(fp);

    fp = fopen("sequence.txt", "r");
    if (fp == NULL) {
        printf("Error opening file for reading\n");
        return 1;
    }

    long long product = 1;
    int count = 0;
    while (fscanf(fp, "%d", &val) == 1) {
        product *= val;
        count++;
    }
    fclose(fp);

    if (count == 0)
        printf("0\n");
    else
        printf("%lld\n", product);

    return 0;
}

#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, d, r1, r2;
    FILE *fp = fopen("input_multi.txt", "r");

    if (!fp) {
        printf("Error: file not found.\n");
        return 1;
    }

    printf("Processing multiple quadratic equations:\n\n");

    while (fscanf(fp, "%lf %lf %lf", &a, &b, &c) == 3) {
        printf("Equation: %.2lfx^2 + %.2lfx + %.2lf = 0\n", a, b, c);
        d = b*b - 4*a*c;

        if (d >= 0) {
            r1 = (-b + sqrt(d)) / (2*a);
            r2 = (-b - sqrt(d)) / (2*a);
            printf("  Roots: %.2lf , %.2lf\n\n", r1, r2);
        } else {
            printf("  No real roots.\n\n");
        }
    }

    fclose(fp);
    return 0;
}

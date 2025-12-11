#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, d, r1, r2;
    FILE *fp = fopen("input.txt", "r");

    if (!fp) {
        printf("Error: file not found.\n");
        return 1;
    }

    fscanf(fp, "%lf %lf %lf", &a, &b, &c);
    fclose(fp);

    d = b*b - 4*a*c;

    if (d >= 0) {
        r1 = (-b + sqrt(d)) / (2*a);
        r2 = (-b - sqrt(d)) / (2*a);
        printf("Roots: %.2lf %.2lf\n", r1, r2);
    } else {
        printf("No real roots.\n");
    }

    return 0;
}

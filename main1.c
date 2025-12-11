#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, discriminant, r1, r2;

    printf("Enter a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    discriminant = b*b - 4*a*c;

    if (discriminant >= 0) {
        r1 = (-b + sqrt(discriminant)) / (2*a);
        r2 = (-b - sqrt(discriminant)) / (2*a);
        printf("Roots: %.2lf and %.2lf\n", r1, r2);
    } else {
        printf("No real roots.\n");
    }

    return 0;
}

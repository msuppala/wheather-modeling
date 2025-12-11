#include <stdio.h>
#include <math.h>

int main() {
    double a = 1.0, b = -5.0, c = 6.0;  // Hard-coded coefficients
    double discriminant, root1, root2;

    discriminant = b*b - 4*a*c;

    if (discriminant >= 0) {
        root1 = (-b + sqrt(discriminant)) / (2*a);
        root2 = (-b - sqrt(discriminant)) / (2*a);

        printf("Roots: %.2lf , %.2lf\n", root1, root2);
    } else {
        printf("No real roots.\n");
    }

    return 0;
}

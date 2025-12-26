#include <stdio.h>
#include <math.h>

int main() {
    double x, term, sum;
    int n, i;

    printf("Enter angle in degrees: ");
    scanf("%lf", &x);

    x = x * 3.141592653589793 / 180;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    sum = 1;
    term = 1;

    for (i = 1; i < n; i++) {
        term = term * (-1) * x * x / ((2 * i - 1) * (2 * i));
        sum = sum + term;
    }

    printf("Cosine value (Taylor series) = %.6lf\n", sum);
    printf("Cosine value (library) = %.6lf\n", cos(x));

    return 0;
}

/*Write a program using <math.h> and explicit type casting to compute the real and 
imaginary roots of a quadratic equation $ax^2 + bx + c = 0$ based on the discriminant.*/
#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;
    double d, root1, root2, realPart, imagPart;

    printf("Enter coefficients a, b, and c: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a == 0) {
        printf("Not a quadratic equation.\n");
        return 0;
    }

    d = (double)(b * b - 4 * a * c);

    if (d > 0) {
        root1 = (-b + sqrt(d)) / (2.0 * a);
        root2 = (-b - sqrt(d)) / (2.0 * a);
        printf("Real and distinct roots: %.2lf and %.2lf\n", root1, root2);
    } else if (d == 0) {
        root1 = (double)(-b) / (2.0 * a);
        printf("Real and equal roots: %.2lf and %.2lf\n", root1, root1);
    } else {
        realPart = (double)(-b) / (2.0 * a);
        imagPart = sqrt(-d) / (2.0 * a);
        printf("Complex roots: %.2lf + %.2lfi and %.2lf - %.2lfi\n", realPart, imagPart, realPart, imagPart);
    }

    return 0;
}

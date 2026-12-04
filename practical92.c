/*Write a menu-driven program using switch-case to perform addition, subtraction,
multiplication, division (handling division by zero), and modulus on two numbers.*/
#include <stdio.h>

int main() {
    int a, b, choice;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Modulus\nEnter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Result = %d\n", a + b);
            break;
        case 2:
            printf("Result = %d\n", a - b);
            break;
        case 3:
            printf("Result = %d\n", a * b);
            break;
        case 4:
            if (b != 0)
                printf("Result = %.2f\n", (float)a / b);
            else
                printf("Error: Division by zero!\n");
            break;
        case 5:
            if (b != 0)
                printf("Result = %d\n", a % b);
            else
                printf("Error: Modulus by zero!\n");
            break;
        default:
            printf("Invalid choice.\n");
    }

    return 0;
}

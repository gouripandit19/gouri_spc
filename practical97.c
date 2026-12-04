/*Write a C program containing a function trackCalls() that uses a static variable to count how many times
it has been invoked across multiple calls in main(), alongside a global and local (auto) variable with the same name to demonstrate variable shadowing.*/
#include <stdio.h>

int val = 100; // Global variable (external linkage)

void trackCalls() {
    static int count = 0; // Retains value between function calls
    count++;
    printf("trackCalls() invoked %d time(s).\n", count);
}

int main() {
    auto int val = 50; // Local variable shadowing global 'val'

    printf("Local val inside main: %d\n", val);
    {
        extern int val; // Refers back to global 'val' inside this block
        printf("Global val using extern: %d\n", val);
    }

    trackCalls();
    trackCalls();
    trackCalls();

    return 0;
}

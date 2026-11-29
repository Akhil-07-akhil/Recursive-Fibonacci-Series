#include <stdio.h>

int fibonacci(int n)
{
    if (n <= 1) {
        return n;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void)
{
    int terms, i;

    printf("Enter number of terms (1 to 20): ");
    scanf("%d", &terms);

    if (terms < 1 || terms > 20) {
        printf("Please enter a value from 1 to 20.\n");
        return 1;
    }

    printf("Fibonacci series: ");
    for (i = 0; i < terms; i++) {
        printf("%d ", fibonacci(i));
    }

    printf("\n");
    return 0;
}
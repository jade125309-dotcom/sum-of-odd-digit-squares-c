#include <stdio.h>

int main(void) {
    long long n, sum = 0;
    int d;

    printf("Enter an integer: ");
    scanf("%lld", &n);
    if (n < 0) n = -n;

    do {
        d = n % 10;
        if (d % 2 == 1)
            sum += d * d;
        n /= 10;
    } while (n > 0);

    printf("Sum of squares of odd digits: %lld\n", sum);
    return 0;
}
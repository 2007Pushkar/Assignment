#include <stdio.h>
#include <math.h>

long long factorial(int n) {
    long long fact = 1;
    int i;
    for(i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    double x, sum = 0, term;
    int n, i;

    printf("Enter value of x (in radians): ");
    scanf("%lf", &x);

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        term = pow(x, 2*i + 1) / factorial(2*i + 1);

        if(i % 2 == 0)
            sum += term;
        else
            sum -= term;
    }

    printf("Sum of sine series = %lf\n", sum);

    return 0;
}
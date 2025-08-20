#include <stdio.h>
#include <math.h>

double sum(double a, double r, int n) {
    if (n == 0) return 0;
    if (n % 2 == 0) return sum(a, r, n/2) * (1 + pow(r, n/2));
    else return a + r * sum(a, r, n-1);
}

int main() {
    double a, r;
    int n;
    scanf("%lf %lf %d", &a, &r, &n);
    printf("%.2lf\n", sum(a, r, n));
    return 0;
}

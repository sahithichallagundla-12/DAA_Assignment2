#include <stdio.h>

int main() {
    double a, r, sum = 0, term;
    int n;
    printf("Enter the first term,cr and no of terms");
    scanf("%lf %lf %d", &a, &r, &n);
    term = a;
    for (int i = 0; i < n; i++) {
        sum += term;
        term *= r;
    }
    printf("%.2lf\n", sum);
    return 0;
}

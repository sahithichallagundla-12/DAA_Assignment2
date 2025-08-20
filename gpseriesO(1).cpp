#include <stdio.h>
#include <math.h>

int main() {
    double a, r;
    int n;
    printf("Enter the first term,cr and no of terms");
    scanf("%lf %lf %d", &a, &r, &n);
    if (r == 1){
    	printf("%.2lf\n", a * n);
	}
    else{
    	printf("%.2lf\n", a * (pow(r, n) - 1) / (r - 1));
	} 
    return 0;
}

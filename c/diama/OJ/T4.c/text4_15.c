#include<stdio.h>
#include<math.h>

double happy(double a);
double a;

int main() {
    while (scanf("%lf", &a) != EOF) {
        printf("%.6lf ", happy(a));
    }
    return 0;
}
double happy(double a)
{
    if (a==1) return 1.000000;
    else {
        return 0.5*(happy(a-1)+a/happy(a-1));
    }
}
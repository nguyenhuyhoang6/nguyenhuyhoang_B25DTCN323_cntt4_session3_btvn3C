#include <stdio.h>
#include <math.h>  

int main() {
    double a, b, S;

    // Nhap 2 so nguyen duong a va b 
    printf("Nhap a = ");
    scanf("%lf", &a);

    printf("Nhap b = ");
    scanf("%lf", &b);

    // Tinh bieu thuc S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a^2 + b^2))
    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));

    // In ket qua voi 2 chu so thap phan  
    printf("S = %.2lf\n", S);

    return 0;
}


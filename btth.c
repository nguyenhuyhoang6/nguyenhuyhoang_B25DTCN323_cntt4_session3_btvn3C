#include <stdio.h>
#include <math.h>   // Dung de goi ham sqrt()

int main() {
    double a, b, S;

    //Nhap 2 so nguyen duong a và b
    printf("Nhap a = ");
    scanf("%lf", &a);

    printf("Nhap b = ");
    scanf("%lf", &b);

    // Tinh gia tri bieu thuc  
    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));

    // In ket qua voi 2 chu so thap phan  
    printf("S = %.2lf\n", S);

    return 0;
}


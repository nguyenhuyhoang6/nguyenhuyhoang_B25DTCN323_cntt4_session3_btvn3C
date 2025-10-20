#include <stdio.h>
#include <math.h>  // de su dung M_PI

int main() {
    float r;              // ban kinh
    float chuVi, dienTich;

    // nhap ban kinh
    printf("Nhap ban kinh hinh tron: ");
    scanf("%f", &r);

    // tinh chu vi va dien tich
    chuVi = 2 * M_PI * r;
    dienTich = M_PI * r * r;

    // in ket qua voi 2 chu so thap phan
    printf("Chu vi = %.2f\n", chuVi);
    printf("Dien tich = %.2f\n", dienTich);

    return 0;
}


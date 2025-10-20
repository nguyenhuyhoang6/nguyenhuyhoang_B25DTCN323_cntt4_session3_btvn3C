#include <stdio.h>

int main() {
    float base, height, area; // khai báo bi?n: c?nh ðáy, chi?u cao và di?n tích

    // Nh?p d? li?u t? ngý?i dùng
    printf("Nhap do dai canh day cua tam giac: ");
    scanf("%f", &base);

    printf("Nhap chieu cao cua tam giac: ");
    scanf("%f", &height);

    // Tính di?n tích tam giác
    area = 0.5 * base * height;

    // In k?t qu? v?i 2 ch? s? th?p phân
    printf("Dien tich tam giac la: %.2f\n", area);

    return 0;
}


#include <stdio.h>

int main() {
    int n;
    double A;

    // Nh?p giá tr? n
    printf("Nhap n (>1): ");
    scanf("%d", &n);

    // Ki?m tra ði?u ki?n n > 1
    if (n <= 1) {
        printf("Gia tri n phai lon hon 1!\n");
        return 0;
    }

    // Tính giá tr? bi?u th?c
    A = 1.0 / ((n - 1) * n)
      + 1.0 / (n * (n + 1))
      + 1.0 / ((n + 1) * (n + 2));

    // In k?t qu? v?i 5 ch? s? th?p phân
    printf("A = %.5lf\n", A);

    return 0;
}


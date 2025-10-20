#include <stdio.h>

int main() {
    int n, sum = 0;

    // Nh?p vào s? nguyên có 4 ch? s?
    printf("Nhap vao mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // Tách và tính t?ng các ch? s?
    sum = (n / 1000)               // ch? s? hàng ngh?n
        + (n / 100 % 10)           // ch? s? hàng trãm
        + (n / 10 % 10)            // ch? s? hàng ch?c
        + (n % 10);                // ch? s? hàng ðõn v?

    // In k?t qu?
    printf("Tong cac chu so la: %d\n", sum);

    return 0;
}


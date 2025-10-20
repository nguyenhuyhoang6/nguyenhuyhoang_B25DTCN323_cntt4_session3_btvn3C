#include <stdio.h>

int main() {
    int n, reversed = 0;

    // Nh?p s? nguyên có 4 ch? s?
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // Tính s? ngh?ch ð?o
    reversed = (n % 10) * 1000          // ch? s? hàng ðõn v? ? hàng ngh?n
              + (n / 10 % 10) * 100     // hàng ch?c ? hàng trãm
              + (n / 100 % 10) * 10     // hàng trãm ? hàng ch?c
              + (n / 1000);             // hàng ngh?n ? hàng ðõn v?

    // In k?t qu?
    printf("So nghich dao la: %d\n", reversed);

    return 0;
}


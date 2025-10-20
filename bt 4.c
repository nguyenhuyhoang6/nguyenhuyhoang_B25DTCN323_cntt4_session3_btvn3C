#include <stdio.h>

int main() {
    float toan, van, anh;       // diem cac mon
    float tong, trungBinh;      // tong va diem trung binh

    // nhap diem tu ban phim
    printf("Nhap diem Toan: ");
    scanf("%f", &toan);

    printf("Nhap diem Van: ");
    scanf("%f", &van);

    printf("Nhap diem Anh: ");
    scanf("%f", &anh);

    // tinh tong va diem trung binh
    tong = toan + van + anh;
    trungBinh = tong / 3;

    // in ket qua voi 2 chu so thap phan
    printf("Tong diem = %.2f\n", tong);
    printf("Diem trung binh = %.2f\n", trungBinh);

    return 0;
}


#include<stdio.h>
int main(){
	float celsius;//bien luu nhiet do celsius
	float fahrenheit;//bien luu nhiet do fahrenheit
	//yeu cau nguoi dung nhap nhiet do tu ban phim
	printf("nhap nhiet do(do C):");
	scanf("%f",&celsius);
	//cong thuc chuyen doi
    fahrenheit = celsius * 9 / 5 + 32;
	//in ket qua ra man hinh
	 printf("Nhiet do tuong ung theo do F: %.2f\n", fahrenheit);
	 return 0;
}

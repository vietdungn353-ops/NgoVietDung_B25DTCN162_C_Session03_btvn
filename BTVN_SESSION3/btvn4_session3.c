#include<stdio.h>
int main(){
	float Toan , Van , Anh , Tong , TrungBinh ;
	printf("Hay nhap diem Toan :") ;
	scanf("%f", &Toan) ;
	printf("Hay nhap diem Van :" ) ;
	scanf("%f", &Van) ;
	printf("Hay nhap diem Anh :") ;
	scanf("%f", &Anh) ;
	Tong = Toan + Van + Anh ;
	TrungBinh = Tong/3 ;
	printf("Tong diem 3 mon la : %.2f\n", Tong ) ;
	printf("Trung binh 3 mon la : %.2f", TrungBinh) ;
	return 0 ;
}

#include<stdio.h>
int main(){
	int number , hangNghin , hangTram , hangChuc , hangDonvi , sum ;
	printf("Hay nhap so co bon chu so : ") ;
	scanf("%d", &number) ;
	hangNghin = number/ 1000 ;
	hangTram = (number/100)%10 ;
	hangChuc = (number/10)%10 ;
	hangDonvi = number%10 ;
	sum = hangNghin + hangTram + hangChuc + hangDonvi ;
	printf("Tong cac chu so la : %d", sum) ;
	return 0 ;
}

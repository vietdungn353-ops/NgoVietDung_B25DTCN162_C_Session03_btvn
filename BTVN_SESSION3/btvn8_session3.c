#include<stdio.h>
int main(){
	int number , hangNghin , hangTram , hangChuc , hangDonvi ;
	printf("Hay nhap so co bon chu so : ") ;
	scanf("%d", &number) ;
	hangNghin = number/ 1000 ;
	hangTram = (number/100)%10 ;
	hangChuc = (number/10)%10 ;
	hangDonvi = number%10 ;
	int rebmun = hangNghin*1 + hangTram*10 + hangChuc*100 + hangDonvi*1000 ;
	printf("So nghich dao la : %d", rebmun) ;
	return 0 ;
}

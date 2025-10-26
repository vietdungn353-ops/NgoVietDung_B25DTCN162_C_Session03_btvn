#include<stdio.h>
int main(){
	float chieuCao , canhDay , S ;
	printf("Hay nhap chieuCao : ") ;
	scanf("%f", &chieuCao) ;
	printf("Hay nhap canhDay :") ;
	scanf("%f", &canhDay) ;
	S = (chieuCao*canhDay)/2 ;
	printf("Dien tich tam giac S = %.2f", S) ;
	return 0 ;
}

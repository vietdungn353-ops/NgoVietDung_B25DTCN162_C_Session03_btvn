#include<stdio.h>
int main(){
    int n ;
    float A ;
    printf("Hay nhap so nguyen duong n > 1 :") ;
    scanf("%d", &n) ;
    A = 1.0/((n-1)*n) + 1.0/((n+1)*n) + 1.0/((n+1)*(n+2)) ;
	printf("Bieu thuc A = %f", A) ;
	return 0;
}

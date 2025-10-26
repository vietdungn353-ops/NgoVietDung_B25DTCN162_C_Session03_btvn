#include<stdio.h>
#include<math.h>
int main(){
	int a, b ;
	printf("Hay nhap so a : ") ;
	scanf("%d", &a) ;
	printf("Hay nhap so b : ") ;
	scanf("%d", &b) ;
	double S =  (sqrt(a*a + b*b))/(a+b) + (sqrt(a) + sqrt(b))/(a*b) ;
	printf ("Bieu thuc S = %.2f", S) ;
	return 0 ;
}

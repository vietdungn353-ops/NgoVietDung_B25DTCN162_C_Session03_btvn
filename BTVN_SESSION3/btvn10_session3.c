#include<stdio.h>
#include<math.h>
int main(){
	int a, b ;
	float S ;
	printf("Hay nhap so nguyen duong a :") ;
	scanf("%d", &a) ;
	printf("Hay nhap so nguyen duong b :") ;
	scanf("%d", &b) ;
	S = sqrt(a + sqrt(b+1)) + sqrt(b + sqrt(a*a + b*b)) ;
	printf("Gia tri bieu thuc S la : %.2f", S) ;
	return 0;
}

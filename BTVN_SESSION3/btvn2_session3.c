#include<stdio.h>
int main(){
	int temperatureC ;
	float temperatureF ;
	printf("Hay nhap nhiet do Celsius :") ;
	scanf("%d", &temperatureC) ;
	temperatureF = (9.0/5.0)*temperatureC + 32 ;
	printf("Nhiet do Fahrenheit là : %f", temperatureF) ;
	return 0 ;
}

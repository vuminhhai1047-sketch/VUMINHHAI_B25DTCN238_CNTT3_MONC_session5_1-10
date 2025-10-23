#include <stdio.h>


int main(){
	
	
	double a;
	double  b = 6.000;
	double  c = 7.000;
	double  d = 8.500;
	double  e = 10.000;
	double f = 10;	
	printf("Hay nhap met kho nuoc tieu thu trong thang vao day : ");
	scanf("%lf",&a);
	
	if( a >= 0 && a <= 10 ){
		printf("Tong tien = %.2lfVND ", a * b); 
	} else if( a > 10 && a <= 20 ){
		printf("Tong tien = %.2lfVND ", (f * b ) + (a - f ) * c  );
	} else if( a > 20 && a <=30 ){
		printf("Tong tien = %.2lfVND ", ( f * b ) + (c * f ) + ( a - 2 * f ) * d);
	} else if( a > 30 ){
		printf("Tong tien = %.2lfVND ", ( f * b ) + (c * f ) + ( d * f ) + ( a - 3 * f ) * e  );
	}
	
	
	return 0; 
} 

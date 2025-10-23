#include <stdio.h>

int main(){
	
	
	double n;
	printf("Hay nhap muc thu nhap cua ban vao day :   ");
    scanf("%lf", &n );
    
    
    if( n <= 5 ){
    	printf("Thue thu nhap phai dong = %.2lf " , n * ( 5.0  / 100.0 ) ); 
	} else if( n > 5 && n <= 10 ){
		printf("Thue thu nhap phai dong = %.2f ", n * 10.0 / 100.0 ); 
	} else if( n > 10 ){
		printf("Thue thu nhap phai dong = %.2f ", n * 15.0 / 100.0 ); 
	} 
	
	 return 0; 
	 
}

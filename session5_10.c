#include <stdio.h>


int main(){
	
	int a;
	int choose; 
	double b = 1500;
	double c = 2000;
	double d = 2500;
	double e = 3000; 
	double h = 0.05; 
	double i = 0.1;
	double t = 0.08; 
	
	printf("Hay nhap vao so dien tieu thu trong thap ");
	scanf("%d",&a);
	
	printf(" 1. Ho gia dinh ");
	printf(" \n2. Ho kinh doanh");
	printf(" \n3. Ho san xuat ");
	
	printf("\nBan hay chon phu phi ma ban dang dung : ");
	scanf("%d",&choose);
	
	int n = a; 
	
	
	switch ( choose ){
		case 1 : 
		if( a >0 && a <= 50 ){
			printf("Tien_dien = %d  * %.0lf + (%d * %.0lf) * %.2lf  = %.0lf  " , a , b , n , b , h , a * b + (n * b ) * h  );
		} else if ( a >50 && a <=100 ){
			printf("Tien_dien = %d  * %.0lf + (%d * %.0lf) * %.2lf  = %.0lf  " , a , c , n , c , h , a * c + (n * c ) * h );
		} else if( a > 100 && a <=200  ){
			printf("Tien_dien = %d  * %.0lf + (%d * %.0lf) * %.2lf  = %.0lf  " , a , d  , n , d , h , a * b + (n * d ) * h); 
		} else if( a > 200 ){
			printf("Tien_dien = %d  * %.0lf + (%d * %.0lf) * %.2lf  = %.0lf  " , a , e , n , e , h , a * b + (n * e ) * h);
		} 
		break; 
		
		case 2: 
		if ( a > 0 && a <= 50 ){
			printf("Tien_dien = %d  * %.0lf + (%d * %.0lf) * %.2lf  = %.0lf ", a , b , n , b , h  , a * b + ( n * b ) * i );
		} else if( a > 50 && a <= 100 ){
			printf("Tien_dien = %d  * %.0lf + (%d * %.0lf) * %.2lf  = %.0lf  " , a , c , n , c , h , a * c + (n * c )* i);
		} else if( a > 100 && a <= 200){
			printf("Tien_dien = %d  * %.0lf + (%d * %.0lf) * %.2lf  = %.0lf  " , a , d , n , d , h , a * b + (n * d ) * i);  
		} else if( a > 200 ){
			printf("Tien_dien = %d  * %.0lf + (%d * %.0lf) * %.2lf  = %.0lf  " , a , e , n , e , h , a * b + (n * e ) * i);
		} 
		break; 
		
		case 3:
		if ( a > 0 && a <= 50 ){
			printf("Tien_dien = %d  * %.0lf + (%d * %.0lf) * %.2lf  = %.0lf ", a , b , n , b , h  , a * b + ( n * b ) * t );
		} else if( a > 50 && a <= 100 ){
			printf("Tien_dien = %d  * %.0lf + (%d * %.0lf) * %.2lf  = %.0lf  " , a , c , n , c , h , a * c + (n * c )* t);
		} else if( a > 100 && a <= 200){
			printf("Tien_dien = %d  * %.0lf + (%d * %.0lf) * %.2lf  = %.0lf  " , a , d  , n , d , h , a * b + (n * d ) * t);  
		} else if( a > 200 ){
			printf("Tien_dien = %d  * %.0lf + (%d * %.0lf) * %.2lf  = %.0lf  " , a , e , n , e , h , a * b + (n * e ) * t);
		} 
		break; 
		 
		 default:
		 printf("Thong bao loi xin vui long thu lai "); 
	}
	
	return 0; 
	
}

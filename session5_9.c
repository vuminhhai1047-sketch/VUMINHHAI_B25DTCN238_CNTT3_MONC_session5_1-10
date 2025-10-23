#include <stdio.h>


int main(){
	
	float  a; //he so luong  
	int b;   // ngay cong  
	int c;        //chuc vu       
	
	
	printf("Hay nhap he so luong vao day : ");
	scanf("%f", &a );
	printf("Hay nhap so ngay cong trong thang : "); 
	scanf("%d", &b);
	
	printf("1 . Nhan vien ");
	printf("\n2. To truong ");
	printf("\n3. Quan ly ");
	
	printf("\nHay nhap chuc vu cua ban: ");
	scanf("%d" , &c );
	
	//Luong = NgayCong × 160000 × HeSoLuong + PhuCap + Thuong
	
	double   e = 160000;  //tien mac dinh  
	double   f =  500000; //nhan vien  
	double  g = 1000000;   //to truong  
	double  n = 2000000; //quan ly  
	double  m = 200000;    //thuong tren 26 ngay 
	int  h = b; 
		
	switch( c ){
		case 1: 
		if( b > 26 ){
			printf("Luong =  %d * %.0lf * %.0f * %.0lf + (%d - 26 ) * %.0lf = %.0lf", b , e , a , f , h , m , b * e * a + f + (h - 26 ) * m );                         
		} else{
			printf("Luong =  %d * %.0f * %.f * %.0f = %.0f  ", b , e , a , f , b * e * a + f );
		} 
		break; 
		
		case 2:
		if( b > 26 ){
			printf("Luong =  %d * %.0lf * %.0f * %.0lf + (%d - 26 ) * %.0lf = %.0lf", b , e , a , g , h , m , b * e * a + g + (h - 26 ) * m );
		} else{
			printf("Luong =  %d * %.0f * %.f * %.0f = %.0f  ", b , e , a , g , b * e * a + g );
		} 
		break;
		
		case 3:
		if( b > 26 ){
			printf("Luong =  %d * %.0lf * %.0f * %.0lf + (%d - 26 ) * %.0lf = %.0lf", b , e , a , n , h , m , b * e * a + n + (h - 26 ) * m );
		} else{
			printf("Luong =  %d * %.0f * %.f * %.0f = %.0f  ", b , e , a , n , b * e * a + n );
		} 
		break;
		default:
		printf("thong bao loi xin vui long nhap lai "); 
	}
	
	 return 0; 
}

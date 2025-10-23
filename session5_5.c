#include <stdio.h>


int main(){
	
	int a;
	 printf("Hay nhap so tuoi vao day :  ");
	 scanf("%d", &a );
	 
	float  b = 20.000; 
	 
	 if( a < 6 ){
	 	printf("So tien ve : 0VND  ");
	 } else if( a == 6 || a <= 18 ){
	 	printf("So tien ve : %.2f ", b * 0.5);
	 } else if( a > 19 || a <= 60 ){
	 	printf("So tien ve la : %.2fVND ", b );
	 } else if( a > 60 ){
	 	printf("So tien ve la : %.2fVND ", b * 0.7 );
	 } else if( a < 0 ) {
	 	printf("Tuoi khong hop le ");
	 } 
	  
	  
	  return 0; 
}



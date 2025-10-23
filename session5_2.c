#include <stdio.h>

int main(){
	
	
	int a , b ;
	
	printf("Hay nhap so nguyen a vao day :  ");
	scanf("%d",&a);
	printf("Hay nhap so nguyen b vao day :  ");
	scanf("%d",&b);
	
	
	if( a != 0 ){
		printf(" Phuong trinh co nghiem x = %d ", -b / a ); 
	} else if( a = 0 && b != 0 ){
		printf("Phuong trinh vo nghiem "); 
	} else if( a == 0 && b == 0 ){
		printf(" Phuong trinh co vo so nghiem "); 
	} 
	
	
	return 0; 
}


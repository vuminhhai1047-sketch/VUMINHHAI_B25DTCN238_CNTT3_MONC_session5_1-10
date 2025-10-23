#include <stdio.h>


int main(){
	
	float  a , b ;
	char c; 
	
	printf("Hay nhap so thuc a vao day : ");
	scanf("%f", &a);
	printf("Hay nhap so thuc b vao day : ");
	scanf("%f", &b);
	
	printf("Hay nhap so mot toan tu vao day : ");
	scanf(" %c", &c);
	
	switch(c){
		
		case '+':
		printf("Tong = %.2f", a + b );
		break; 
		
		case '-':
		printf("Hieu = %.2f ", a - b );
		break;
		 
		case '*':
		printf("Tich = %.2f ", a * b ); 
		break; 
		
		case '/':
		if(b == 0 ){
			printf("Khong the chia cho 0 ");
		} else{
			printf("Thuong = %.2f ", a / b );
		}
		break; 
		
		default:
		printf("Toan tu khong hop le "); 
	} 
	
	
	
	return 0; 
	
	
	
	
	
	
	
	
	
	
	
	
	
} 



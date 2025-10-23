#include <stdio.h>

int main(){
	
	
	char a; 
	
	printf("Hay nhap mot ky tu duy nhap vao day : ");
	scanf("%c",&a);
	
	if( a >= 'A' && a <= 'Z'){
		printf("Chu thuong : %c ", a+32); 
	} else if ( a >= 'a' && a <= 'z'){
		printf("Chu hoa : %c ", a-32 ); 
	} else{
		printf("Khong phai chu cai.");
	} 
	
	
	return 0; 
}





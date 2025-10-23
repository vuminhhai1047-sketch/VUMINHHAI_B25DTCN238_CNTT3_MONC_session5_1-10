#include <stdio.h>

int main(){
	
	
	int a , b ;
	
	printf("Hay nhap so nguyen a vao day : ");
	scanf("%d", &a );
	printf("Hay nhap so nguyen b vap day : ");
	scanf("%d", &b );
	
	
	if( a > b ){
		printf("So lon hon la %d ", a );
	} else if(a < b ){
		printf("So lon hon la %d ", b ); 
	} else if( a == b ){
		printf(" Hai so bang nhau "); 
	} 
	
	return 0; 
	 
}

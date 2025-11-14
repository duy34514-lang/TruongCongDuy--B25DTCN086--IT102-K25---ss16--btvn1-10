#include <stdio.h>
#include <string.h>
int main (){
	char stringOfCharacters[100] ;
	int i ;
	printf ("nhap vao choi ky tu : ") ;
	fgets ( stringOfCharacters , sizeof(stringOfCharacters) , stdin ) ;
	printf ("%s" , stringOfCharacters ) ;
	int size = strlen( stringOfCharacters ) ;
	for ( i=size-1 ; i>=0 ; i-- ) {
		printf ("%c  " , stringOfCharacters[i] ) ;
	}
}

#include <stdio.h>
#include <string.h>
int main(){
	int i ;
	char gaidep[] = "thay cuong xinh gai" ;
	int size = sizeof(gaidep) / sizeof(char) ;
	for ( i=0 ; i<size ; i++ ){
		printf ("%c " , gaidep[i] ) ;
	}
}

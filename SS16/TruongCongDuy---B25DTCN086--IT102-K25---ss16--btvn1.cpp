#include <stdio.h> 
#include <string.h>
int main(){
	int size ;
	char ten[50] ;
	char gai[] = "hello gai" ;
	printf ("nhap ten cua ban :");
	fgets ( ten , sizeof(ten) , stdin ) ;
	printf ("%s \n" , ten) ;
	printf ("%s \n" , gai) ;
	return 0;
}


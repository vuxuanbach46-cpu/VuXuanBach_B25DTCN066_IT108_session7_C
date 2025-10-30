#include <stdio.h>

int main (){
	int a ,digit ,reversed =0 ;
	printf ("Nhap mot so nguyen :");
	scanf ("%d",&a);
	
	if (a<0)
	    a = -a;
	
	while (a!=0){
		digit = a % 10 ;
		reversed = reversed *10 + digit ;
		a /= 10 ;
	}
	printf ("So dao nguoc la : %d",reversed);
	return 0 ;
}

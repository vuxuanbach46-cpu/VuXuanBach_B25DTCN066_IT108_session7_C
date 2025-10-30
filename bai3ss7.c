#include <stdio.h>

int main (){
	int n , digit ,reversed = 0 , original ;
	do {
		printf ("Nhap mot so nguyen duong bat ki :");
		scanf ("%d",&n);
		if (n<=0)
		    printf ("Khong phai so duong . Vui long nhap lai !\n");
	}while (n<=0);
	
	original = n ;
	
	while (n>0){
		digit = n % 10 ;
		reversed = reversed * 10 + digit ;
		n = n / 10 ;
	}
	
	if (original == reversed){
		printf ("La so doi xung ");
	}else 
	    printf ("Khong phai so doi xung");
	return 0;
}

#include <stdio.h>
#include <math.h>


int main (){
	int n , digit ,numDigits = 0 , original ,temp , sum = 0;
	printf ("Nhap mot so nguyen :");
	scanf ("%d",&n);
	
	original = n ;
	temp = n;
	while (temp!=0){
		temp /= 10 ;
		numDigits++ ;
	}
	temp = n;
	
	while (temp!=0){
	    digit = temp % 10 ;
		sum += pow(digit,numDigits);
		temp = temp / 10 ; 	
	}
	
	if (sum == original){
		printf ("la so Armstrong");
	}else 
	    printf ("khong phai la so Armstrong");
	
	return 0;
}

#include <stdio.h>

int main (){
	int a ,b ,temp ,count = 0;
	printf ("Nhap mot so :");
	scanf ("%d",&a);
	printf ("Nhap mot chu so tu 0->9 :");
	scanf ("%d",&b);
	
	while (a!= 0){
		temp = a % 10 ;
		if (temp == b)
		   count++;
		a = a / 10 ; 
	}
	printf ("So chu so %d xuat hien %d lan !",b , count);
	
	
	return 0 ;
}

#include <stdio.h>

int main (){
	int a , b , i , j ;
	do {
		printf ("Nhap chieu dai (dong) :");
		scanf ("%d",&a);
		if (a<=0){
			printf ("Loi . Vui long nhap lai \n");
		}
	} while (a<=0);
	
	do {
		printf ("Nhap chieu rong (cot) :");
		scanf ("%d",&b);
		if (b<=0){
			printf ("Loi . Vui long nhap lai \n");
		}
	} while (b<=0);
	
	for (i=1;i<=a;i++){
		for (j=1;j<=b;j++){
			printf ("* ");
		}
		printf ("\n");
	}
	
	return 0;
}


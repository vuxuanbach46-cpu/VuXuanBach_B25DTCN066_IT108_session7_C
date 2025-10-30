#include <stdio.h>

int main() {
	int a , i , j ,found = 0;
	
	
	do {
		printf ("Nhap mot so nguyen duong : ");
		scanf ("%d",&a);
		if (a<0){
			printf ("Loi . Moi nhap lai \n");
		}
	}while (a<0);
	
	for (i=0;i*i*i<=a;i++){
		for (j=0;j*j*j<=a;j++){
		    if (i*i*i + j*j*j == a){
			printf ("cap so thoa man a^3 + b^3 = n la : (%d, %d)\n",i , j);
			found = 1 ;
		}
    }
	}
	if (found==0){
		printf ("khong co cap so nao thoa man !!");
    return 0;
    }
}

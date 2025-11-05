#include <stdio.h>
#include <math.h>
int main(){
	int x,y;
	float sum, difference, product, quotient, remainder;
	printf("Nhap x: ");
	scanf("%d",&x);
	printf("Nhap y: ");
	scanf("%d",&y);
	sum=x+y;
	difference=x-y;
	product=x*y;
	printf("Tong: %.2f\nHieu: %.2f\nTich: %.2f",sum,difference,product);
	if (y==0){
		printf("\nLoi chia 0\n");
	} else {
		quotient=x/y;
		remainder=x%y;
		printf("\nThuong: %.2f\nPhan du: %.2f\n",quotient,remainder);
	}
	if (x>y){
		printf("%d>%d",x,y);
	} else if (y>x){
		printf("%d<%d",x,y);
	} else {
		printf("%d=%d",x,y);
	}
    return 0;
}

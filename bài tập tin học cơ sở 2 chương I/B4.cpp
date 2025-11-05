#include <stdio.h>
#include <math.h>
int main(){
	float x, square_root, power;
	printf("Nhap x: ");
	scanf("%f",&x);
	square_root=sqrt(x);
	power=pow(x,3);
	printf("Can bac hai: %.2f\nLuy thua ba: %.2f",square_root,power);
    return 0;
}

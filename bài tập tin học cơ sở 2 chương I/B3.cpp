#include <stdio.h>
#include <math.h>
int main(){
	int a,b;
	printf("Nhap a:");
	scanf("%d",&a);
    printf("Nhap b:");
	scanf("%d",&b);
	if (a>0 and b>0){
		printf("a va b lon hon 0\n");
	} else {
		printf("a va b khong lon hon 0\n");
	}
	if (a%2==0 or b%2==0){
		printf("a hoac b la so chan");
	} else {
		printf("a va b khong phai so chan");
	}
	return 0;
}

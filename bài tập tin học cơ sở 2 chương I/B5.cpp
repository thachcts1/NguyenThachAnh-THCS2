#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    printf("Nhap vao mot chuoi: ");
    gets(str);
    int length = strlen(str);
    printf("Chuoi dai: %d\n",length); 
    int result = strcmp(str, "hello");
    if (result == 0)
        printf("Chuoi vua nhap dai bang 'hello'.\n");
    else if (result < 0)
        printf("Chuoi vua nhap nho hon 'hello'.\n");
    else
        printf("Chuoi vua nhap lon hon 'hello'.\n");
    return 0;
}

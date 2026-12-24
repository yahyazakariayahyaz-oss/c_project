#include <stdio.h>

int main(){
    int age;
    char name [12];
    printf("Enter your age : \n");
    scanf("%d"  , & age);
    printf("your age %d :" ,age);

    printf("Enter your name");
    scanf("%s" , name);
    printf("your name is %s\n:",name);

    return 0;

}
#include<stdio.h>
int main () {
    int age;
    printf("Enter age: ");
    scanf("%d", &age);

    if (age>18) {
        printf("Adult:\n");
        printf("They can vote:\n");
        printf("They can drive:\n");
        printf("They can drink:\n");
    }    
    else {
        printf("not Adult:\n");
        printf("They can vote:\n");
    }   
 return 0;
}
#include<stdio.h>
int main () {
    int age;
    printf("enter Age: ");
    scanf("%d", &age);

    if (age >= 18) {
        printf("Adult\n");
    } 
    else if (age < 18) {
        printf("Teenager\n");
    }
    else (age <=13); {
        printf("Child\n");
    }
    return 0;
}
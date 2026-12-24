//swaping of two variables
#include<stdio.h>
int main() {
    int a=10;
    int b=55;
    int temp;
    temp=a;
    a=b;
    b=temp;
    printf("a is %d\n",a);
    printf("b is %d\n",b);
    return 0;
}
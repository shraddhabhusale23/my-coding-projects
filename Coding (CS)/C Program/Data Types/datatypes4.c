// to get the size of a data type in C23, you can use the sizeof operator. For example:
#include<stdio.h>
int main() {
    int myInt=10;
    float myFloat=10.5;
    char myChar='A';
    double myDouble=10.56789;
    char myString[]="Hello Shraddha";
    printf("%zu\n", sizeof(myInt));
    printf("%zu\n", sizeof(myFloat));
    printf("%zu\n", sizeof(myChar));
    printf("%zu\n", sizeof(myDouble));
    printf("%zu\n", sizeof(myString));
    return 0;
}
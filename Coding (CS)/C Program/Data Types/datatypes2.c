//Scientific notation is a way of expressing numbers that are too large or too small to be conveniently written in decimal form. In C23, you can use scientific notation for floating-point literals by using the 'e' or 'E' character to indicate the exponent. For example, the number 1.23e4 represents 1.23 × 10^4, which is equal to 12300.
#include<stdio.h>
int main() {
    double myNum=1.23e4; // Scientific notation
    char myText[]="Hello Shraddha";
    float myFloat=12E4; // Scientific notation for float
    int myheigt=32E4;
    printf("%.1lf\n",myNum); // Corrected format specifier for double
    printf("%s\n",myText);
    printf("%f\n",myFloat); // Format specifier for float
    printf("%d\n",myheigt); // Format specifier for int
    return 0;
}
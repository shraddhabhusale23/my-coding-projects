//decimal precision is a way of expressing numbers that have a specific number of digits after the decimal point. In C23, you can use the 'lf' format specifier to print double values with a specified number of decimal places. For example, the number 19.90 can be printed with two decimal places using the format specifier '%.2lf'.
#include<stdio.h>
int main () {
    int myWeight=43;
    float myfloatWeight=43.8;
    double mydoubleWeight=43.78;
    int myheight=34E4;
    char myweightText[]="Weight of Shraddha is";
    printf("%d\n",myWeight);
    printf("%.1f\n",myfloatWeight);
    printf("%.2lf\n",mydoubleWeight);
    printf("%d\n",myheight);
    printf("%s\n",myweightText);
  return 0;
}

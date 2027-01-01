//explicit function when we want the output perfectly accurate we use explicit function
#include <stdio.h>
int main() {
    int myScore=78;
    int myWeight=42;
    float result=(float) myScore/myWeight;
    printf("%.1f",result);
    return 0;
}
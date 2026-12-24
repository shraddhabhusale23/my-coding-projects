//variables for different data types
#include<stdio.h>
int main() {
int items= 58;
float cost_per_item=12.5;
float total_cost= items * cost_per_item;
char currency='$';
printf("total number of items:%d\n", items);
printf("cost per item:%.1f\n", cost_per_item);
printf("total cost:%.2f\n", total_cost);
return 0;
}

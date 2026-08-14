#include <stdio.h>
void main(){
int a=5;
int b=10;
printf("Before swapping a is %d and b is %d\n",a,b);

a=a+b;
b=a-b;

a=a-b;

printf("After swapping a is %d and b is %d\n",a,b);
}

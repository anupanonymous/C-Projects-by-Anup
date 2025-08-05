#include <stdio.h>
int swap(int *a, int *b);
int main()
{
    int a= 4, b=7;
   printf("The value before swap is:%d and %d\n", a, b);
 swap(&a, &b);
    printf("The swap of value of a & b is:%d and %d",a,b);
  



return 0;
}
int swap(int *a, int *b){
    int temp;
    temp = *a;
   * a= *b;
    *b = temp;
   
}
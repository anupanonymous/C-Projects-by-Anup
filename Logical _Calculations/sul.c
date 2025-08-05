#include <stdio.h>
int main()
{
int n = 8, t = 10 , mul , sum =0;

 for (int i = 1; i <= t; i++)
 {
     mul = n* i;
     sum+= mul;
     
 }
 
 printf("the sum of multliplication of 8 is:%d", sum);
 
return 0;
}
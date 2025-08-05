#include <stdio.h>
int main()
{
 int n ,t=10;
 printf("Enter any Number to get its table \n ");
 scanf("%d", &n);

 for (int i = t; i ; i--)
 {
     printf("%d * %d = %d\n", n , i , n * i);
 }
 

 

return 0;
}
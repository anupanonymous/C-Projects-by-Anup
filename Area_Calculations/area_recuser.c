#include <stdio.h>
int main()
{
 int l, b, area;
 printf("Enter the length \n");
 scanf("%d",& l);

 printf("Enter the breadth \n");
 scanf("%d",& b);

 area = 2* (l + b);

 printf("The area of rectangle is %d", area);
return 0;
}
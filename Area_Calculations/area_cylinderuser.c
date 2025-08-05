#include <stdio.h>
int main()
{
 int r, h;
 printf("Enter the radius \n");
 scanf("%d", &r);

 printf("Enter the height \n");
 scanf("%d", &h);

 float pi = 3.14, area;

 area = pi * r * r * h;

 printf("The area of a cylinder si %f", area);

return 0;
}
#include <stdio.h>
int main()
{
int r;
float pi = 3.14, area;
printf("Whats the radius? \n ");
scanf("%d", &r);

area = pi * r * r;
 printf("The area of a circle is %f", area);

return 0;
}
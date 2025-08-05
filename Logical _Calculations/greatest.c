#include <stdio.h>
int main()
{
int a, b, c, d;
printf("Enter the value of a \n");
scanf("%d", &a);

printf("Enter the value of b \n");
scanf("%d", &b);

printf("Enter the value of c \n");
scanf("%d", &c);

printf("Enter the value of d \n");
scanf("%d", &d);

if (a>b && a>c && a>d)
{
 printf("%d is the greatest", a);   /* code */
}if (b>a && b>c && b>d)
{
    /* code */printf("%d is greatest", b);
}if (c>a && c>b && c>d)
{
    /* code */printf("%d is the greatest", c);
}if (d>a && d>b && d>c)
{
    /* code */printf("%d is the greatest", d);
}




return 0;
}
#include <stdio.h>
int main()
{
int  p, t, r , simple;
printf("Enter p\n");
scanf("%d", &p);

printf("Enter t\n");
scanf("%d", &t);

printf("Enter r\n");
scanf("%d", &r);

simple = (p * t* r)/ 100;

printf("The Simple Interest is %d", simple);


return 0;
}
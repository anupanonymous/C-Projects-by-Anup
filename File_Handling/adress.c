#include <stdio.h>
int main()
{
int i = 10;
printf("The value of i is : %d\n", i);
printf("The address of i is %u\n", *&i);
printf("The address of i is : %u", &i);
return 0;
}
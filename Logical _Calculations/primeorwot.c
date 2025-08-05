#include <stdio.h>
int main()
{
int n;
printf("Enter any number \n");
scanf("%d", &n);

if (n%2 ==0)
{
    printf("The number %d is not prime", n);
}else{
    printf("The number %d is a prime number", n);
}


return 0;
}
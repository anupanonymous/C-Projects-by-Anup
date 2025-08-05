// 

#include <stdio.h>
int main()
{
int number;
 printf("Enter any number \n");
 scanf("%d", &number);

if (number % 97 == 0)
{
    /* code */printf("Your number is dibisive");
}else{
    printf("Its not %d", number);
}

 
return 0;
}
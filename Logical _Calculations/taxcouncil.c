#include <stdio.h>
int main()
{
int income;
printf("Enter your annual income? \n");
scanf("%d", &income);
int tax= 0;

if ((income >= 250000) && (income <=500000))
{
    tax += 0.05*(income - 250000);
    
}else if ((income >= 500000) && ( income < 1000000))
{
    tax = tax +0.2 * (income - 500000);
    
}else if(income >= 1000000){
    tax += 0.3 * (income - 1000000);
}if (income < 250000)
{
   printf("You dont need to pay your taxes \n");
    
}





printf("Your tax due is : %d", tax);



return 0;
}
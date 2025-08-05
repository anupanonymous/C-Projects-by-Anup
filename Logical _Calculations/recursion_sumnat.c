#include <stdio.h>
int addNumbers(int n);
int main()
{
    int num;
    printf("Enter any positive number \n");
    scanf("%d", &num);
    printf("The sum of first %d integer is : %d", num, addNumbers(num));
    return 0;
}
int addNumbers(int n)
{
    if (n != 0)
    {
        return n + addNumbers(n - 1);
        } else{
            return n;
        }
   
}
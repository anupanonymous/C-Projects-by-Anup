#include <stdio.h>
void mul(int num);

    int main()
{
    int num;
    printf("Enter any positive number: \n");
    scanf("%d", &num);
    printf("Multiplication goes like this : \n", num);
    mul(num);
    return 0;
}
void mul(int num)
{
    int count;
    for (count = 1; count <= 10; count++)
    {
        printf("%d x %d = %d \n", num, count, num * count);
    }
}
#include <stdio.h>
void love(int n);
int main()
{
int n=5;
// printf("Enter the number of row\n");
// scanf("%d", &n);
love(n);
return 0;
}
void love(int n){
    if (n==1)
    {
        printf("💖\n");
        return;
    }
   love (n - 1);{
    for (int i = 0; i <(n*1); i++)
    {
        printf("💖");
    }
    printf("\n");
    }

    

    
    
}
#include <stdio.h>
int main()
{
    int n_std = 5, n_sbj = 4;

    int marks[5] [4];
    for (int i = 0; i < n_std; i++)
    {
        for (int j = 0; j < n_sbj; j++)
        {

            printf("Enter the marks of student %d in subject %d :  ", i + 1, j + 1);
            scanf("%d",&marks[i][j]);
        }
    }

        for (int i = 0; i < n_std; i++)
    {
        for (int j = 0; j < n_sbj; j++)
        {

            printf("The marks of student %d in subject %d is : %d\n", j+1 ,i+1,marks[i][j]);
            
        }
    }
   

    return 0;
}
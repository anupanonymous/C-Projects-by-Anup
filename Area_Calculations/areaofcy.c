#include <stdio.h>
void areaCy(int r, int h);
int main()
{
int r, h;
printf("Enter radius: \n");
scanf("%d", &r);

printf("Enter height: \n");
scanf("%d", &h);

printf("***********AREA OF CYLINDER***********\n");
areaCy( r, h);

return 0;
}
void areaCy(int r, int h){
    float pi = 3.14;
    float area = pi * r * r * h;
    printf("The area of cylinder is :%f", area);
}
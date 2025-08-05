#include <stdio.h>
int simple( int p, int t, int r);
int main()
{
    int p, t, r;
    printf("Enter Principal\n");
    scanf("%d",& p);

    printf("Enter time\n");
    scanf("%d", &t);

    printf("Enter Rate\n");
    scanf("%d", &r);

    simple(p, t, r);

return 0;
}
int simple(int p, int t, int r){
    float Simple;
    Simple = (p * t * r)/ 100;
    printf("The simple interest is %f", Simple);
}
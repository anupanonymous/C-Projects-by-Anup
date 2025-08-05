#include <stdio.h>
void changer(int i);
int main()
{
int i = 10;

changer(i);
return 0;
}
void changer (int i){
    int change= i* 10;
    printf("The change is:%d ", change);

}
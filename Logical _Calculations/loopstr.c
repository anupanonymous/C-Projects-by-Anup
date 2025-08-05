#include <stdio.h>
int main()
{
char str[] = "Anup";
char *poi =str;
while( *poi!='\0')
{
    printf("%c", *poi);
    *poi++;
}

return 0;
}
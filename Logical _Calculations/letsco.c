#include <stdio.h>
int main()
{
    float i = 20.45;
    float *ptr = &i;
    printf("The address of i is : %u\n", ptr);
    ptr++;
    printf("The address of i is : %u\n", ptr);

    char anup = 'A';
    char *poi = &anup;
    printf("The name of char is : %c\n", anup);
    printf("The address of name is : %u\n", poi);
// int address = poi;
    poi++;

    printf("The gap after increment is : %u\n", poi);
    // int address_i=poi;

    // int difference = address_i - address;
    // printf("The gap is : %d", difference);
    

return 0;
}
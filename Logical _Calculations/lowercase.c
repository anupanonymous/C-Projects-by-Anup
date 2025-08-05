#include <stdio.h>
int main()
{
char username ;
printf("Write your username \n");
scanf("%c", &username);
if (username >= 97 && username <= 122)
{
    printf("There is definately some lowercase letters in your username.");
}else{
    printf("There might be some uppercase letters in your username");
}

return 0;
}
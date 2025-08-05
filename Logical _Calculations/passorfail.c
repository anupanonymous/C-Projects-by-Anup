#include <stdio.h>
int main()
{
 int maths, science, nepali, total;
 printf("Enter your percentage in Maths \n");
 scanf("%d", &maths);

 printf("Enter your percentage in Science \n");
 scanf("%d", &science);

 printf("Enter your percentage in Nepali \n");
 scanf("%d", &nepali);

 total = maths + science + nepali;

 if ((total >= 40) && (maths >= 33) && (science >= 33) && (nepali >= 33))
 {
    printf("Good job You passed. Your total is %d and individual goes like this: maths %d  science %d nepali %d", total, maths, science, nepali);
 }else{
     printf("Sorry you failed. Better study more.Your total is %d and individual goes like this: maths %d  science %d nepali %d", total, maths, science, nepali);
 }
 
return 0;
}
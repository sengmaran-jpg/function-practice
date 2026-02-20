#include <cs50.h>
#include <stdio.h>
int add(int a,int b)
{
 int add =a+b;
 return add;
}
int main(void)
{
int a=get_int("Enter number: ");
int b=get_int("Enter number: ");
printf("%d\n",add(a,b));
return 0;
}

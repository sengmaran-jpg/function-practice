#include <cs50.h>
#include <stdio.h>
int square(int n)
{
    int square=n*n;
    printf("%d\n",square);
    
}
int main(void)
{
 int n=get_int("Enter number: ");
  square(n);

  return 0;


}

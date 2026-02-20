#include <cs50.h>
#include <stdio.h>
void my_function(float F)
{
    float C=((F*5)-(32*5))/9;
    printf("%.2f of Fahrenheit is %.2f of celcius\n./",F,C);

}
int main(void)
{
  float F=get_int("Enter F: ");
  my_function( F);
  return 0;
}

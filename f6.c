#include <cs50.h>
#include <stdio.h>
int tempAdvisor(int temp ,int fan)
{
  if(temp<20)
    {
      fan=get_int("Is fan on?: ");
      if(fan==0)
      {
        printf("Turn ON the fan");
      }
      else
      {
        printf("Temperature is normal");
      }
    }
    else if(temp>=20 && temp<=30)
    {
       printf("Turn ON fan immediately");
    }
    else if(temp>30)
    {
         fan=get_int("Is fan on?: ");
        if(fan==0)
        {
            printf("Fan already running");
        }
    }
    else
    {
        printf("No action needed");
    }
return 1;
}
int main(void)
{
    int temp=get_int("Enter temperature: ");
    int fan=0;
    tempAdvisor (temp ,fan);
 return 0;
}


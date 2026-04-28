#include<stdio.h>
#include<cs50.h>
int main (void)
{
     for (int i=0;i<3;i++)
    {
        int pin =get_int ("Enter pin %i attempt ",i+1);
        if(pin==5555)
        {
            printf("Access granted\n");
            return 0;
        }
    }
    printf("Account Locked\n");
}

#include<stdio.h>
#include<cs50.h>
int main (void)
{

    int n = get_int("Input a number : ");
    int sum=0;
    int odd =0;
    for (;n>0;n=n/10)
    {

        int digit = n%10;
        sum = sum+digit;
        if(digit%2!=0)
        {
            odd++;
        }
    }

    printf("Sum of digits = %d\n",sum );


    printf("There are %d odd numbers\n",odd);

}

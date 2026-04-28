#include<stdio.h>
#include<cs50.h>
int main (void)
{
    int total = get_int("Total classes: ");
    int attended = get_int("Attended classes: ");
    float percentage=(attended*100)/total;
    if(percentage>=75)
    {
        printf("Allowed to sit in exam\n");
    }
    else
    {
        printf("Not allowed\n");
        int needed = ((75 - percentage)*total)/100;

        printf("Need to attend %d more classes\n",needed);
    }
}

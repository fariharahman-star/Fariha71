#include<stdio.h>
#include<cs50.h>
int main (void)
{
    int Age = get_int("Age: ");
    int day_type = get_int("Day type? (1=weekend, 0=weekday): ");
    if(Age<10)
    {
        printf("Ticket 60\n");
    }
    if(Age>=10 && Age <=25)
    {
        if(day_type == 0)
        {
            printf("Ticket 100\n");
        }
        if(day_type == 1)
        {
            printf("Ticket 120\n");
        }
    }
    if(Age>25)
    {
        if(day_type == 0)
        {
        printf("Ticket 140\n");
        }
        if (day_type == 1)
        {
        printf("Ticket 160\n");
        }
    }
}

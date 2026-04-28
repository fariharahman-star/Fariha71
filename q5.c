#include<stdio.h>
#include<cs50.h>
int main (void)
{
    int user = get_int("User Type:(1=admin,2=teacher,3=student) ");
    int password= get_int("Enter password : ");

    if (user==1 && password == 1234)
    {
            printf("Welcome Admin Panel\n");
    }
    else if (user ==2 && password == 2222)
    {
        printf("Welcome Teacher Panel\n ");
    }
    else if (user ==3 && password == 3333)
    {
        printf("Welcome Student Panel\n");
    }
    else
    {
        printf("Invalid Password\n");
    }
}

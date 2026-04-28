#include<stdio.h>
#include<cs50.h>
int main (void)
{

    int booked = 0;
    int empty = 0;
    for (int i=0;i<40;i++)
    {
     int seat =get_int ("seat book?(1==booked,0==empty)" );
     if(seat==1)
     {
        booked++;
        if(booked==40)
        {
          return 0;
        }
     }
     else
     {
        empty++;
     }
    }
    printf("Total booked = %d\n",booked);
    printf("Total empty = %d\n",empty);
}

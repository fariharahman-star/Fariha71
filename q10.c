#include<stdio.h>
#include<cs50.h>
int main (void)
{
 float total=0;

    for (int i=0; ;i++)
    {
        float price = get_float("Enter product price (0 to stop): ");
        if (price ==0)
        {
            break;
        }
        total +=price;
    }
    float discount;
    if(total>2000)
    discount = total*0.15;
    else
    discount = total*0.05;
    printf("Total: %.2f\n",total);
    printf("Discount:%.2f\n",discount);
    printf("Final bill: %.2f\n",total-discount);
}

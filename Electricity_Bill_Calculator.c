
#include <stdio.h>

int main()
{
    int unit;
    int bill;

    printf("Enter units: ");
    scanf("%d", &unit);

    if(unit < 0)
    {
        printf("Invalid units!");
    }
    else if(unit <= 100)
    {
        bill = unit * 5;
        printf("Bill = %d", bill);
    }
    else if(unit <= 200)
    {
        bill = 500 + (unit - 100) * 7;
        printf("Bill = %d", bill);
    }
    else
    {
        bill = 1200 + (unit - 200) * 10;
        printf("Bill = %d", bill);
    }

    return 0;
}

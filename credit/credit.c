//Credit: Algorithms Illustrator channel
#include <stdio.h>
#include <cs50.h>
int main(void)
{
    long credit, credit_copy;
    int x, sum = 0, length = 0, pos = 0;
    do
    {
        credit = get_long("Number: ");
    }
    while (credit<=0);
    credit_copy = credit; // For checking the starting digits

    while (credit != 0)
    {
        if (pos%2 != 0 ) // Every other digit
        {
            x = 2 * (credit%10);
            if (x>9)
            {
                sum += (x%10) + (x/10); // 21 --> 2 + 1
            }
            else
            {
                sum += x;
            }
        }
        else //even pos. digit
        {
            sum += credit%10;
        }
        credit = credit/10;
        pos++;
        length++;
    }
//  American Express uses 15-digit numbers, start with 34 or 37
// MasterCard uses 16-digit numbers, start with 51, 52, 53, 54, or 55
// Visa uses 13- and 16-digit numbers, start with 4
    int amex = credit_copy/10000000000000;
    int master = credit_copy/100000000000000;
    int visa16 = credit_copy/1000000000000000;
    int visa13 = credit_copy/1000000000000;

    if ((amex == 34 || amex == 37) && sum%10 == 0)
    {
        printf("AMEX\n");
    }
    else if ((master == 51 || master == 52 || master == 53 || master == 54 || master == 55) && sum%10 == 0)
    {
        printf("MASTERCARD\n");
    }
    else if ((visa16 == 4 || visa13 == 4) && sum%10 == 0)
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }
}



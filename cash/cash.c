#include <stdio.h>
#include <cs50.h>
int main (void)
{
    int cents, quarter = 0, dime = 0, nickel = 0, penny = 0, change;
    do
    {
        cents = get_int("Change owed: ");
    }
    while (cents<0);
    while (cents>=25)
    {
        quarter++;
        cents = cents - 25;
    }
    while (cents>=10)
    {
        dime++;
        cents = cents - 10;
    }
    while (cents>=5)
    {
        nickel++;
        cents = cents - 5;
    }
    while (cents>=1)
    {
        penny++;
        cents = cents - 1;
    }
    change = quarter + nickel + dime + penny;
    printf("%i\n", change);
}
// Progam can be made efficient using the division and modulus method

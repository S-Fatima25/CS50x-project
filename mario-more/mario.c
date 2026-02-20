#include <stdio.h>
#include <cs50.h>
int main (void)
{
     int h, i, r, s;
    do
    {
         h = get_int("Height: ");
    }
    while (h<1 || h>8);

    for (i = 0; i<h; i++)
    {
         for (s = 1; s<h-i; s++)
         {
              printf(" ");
         }
         for (r = 0; r<=i; r++)
         {
              printf("#");
         }
         printf("  ");
         for (r = 0; r<=i; r++)
         {
              printf("#");
         }

     printf("\n");
    }
}

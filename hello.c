#include <stdio.h>
#include <cs50.h>

int main(void)
{
  int n;
  do
  {
    n = get_int("Diga um número positivo: ");
  }
    while (n < 0);
}
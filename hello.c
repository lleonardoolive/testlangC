#include <stdio.h>
#include <cs50.h>

void meow(int n);

int main(void)
{
  {
    int n = get_int("How many times do you want me to meow? ");
    meow(n);
  }
}

void meow(int n)
{
  for (int i = 0; i < n; i++)
  {
    printf("meow\n");
  }
}

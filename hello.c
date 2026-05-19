#include <stdio.h>
#include <cs50.h>

void meow(int times);

int main(void)
{
  {
    int n = get_int("How many times do you want me to meow? ");
    meow(n);
  }
}

void meow(int times)
{
  for (int i = 0; i < times; i++)
  {
    printf("meow\n");
  }
}

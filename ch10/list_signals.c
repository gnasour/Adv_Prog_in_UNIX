#include <stdio.h>
#include <string.h>

int
main(void)
{
  
  for(int i = 0; i < 64; i++)
    printf("%s\n", strsignal(i));
}

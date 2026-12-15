#include <stdio.h>
#include <unistd.h>
int
main(void)
{
  printf("Min thread bytes: %ld\n", sysconf(_SC_THREAD_STACK_MIN));
  return 0;
}

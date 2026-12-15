#include <unistd.h>
#include <string.h>

int
sig2str(int signo, char *str)
{
  if (signo < 0)
    return -1;


  strcpy(str, strsignal(signo));

  return 0;
}

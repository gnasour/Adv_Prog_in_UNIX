#include <signal.h>
#include <stdio.h>
#include <string.h>




int
main(void)
{

  sigset_t sigset;
  sigprocmask(0, NULL, &sigset);
  for (int i = 1; i < 32; i++) {
    if (sigismember(&sigset, i)) {
      printf("%s\n",strsignal(i));
    }
  }


  return 0;
}

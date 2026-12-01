#include "../include/apue.h"

int
main(void)
{
  pid_t pid;

  if ((pid = fork()) < 0) {
    err_sys("fork error");
  } else if (pid == 0) {
    sleep(2);
  } else {
    exit(0);
  }

  printf("parent id of zombie process on WSL Ubuntu: %ld\n", (long)getppid());

  exit(0);

}

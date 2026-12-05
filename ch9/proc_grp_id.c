#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>
#include <stdlib.h>

int
main(void)
{
  int fd;
  pid_t pid;

  fd = open("/dev/tty", O_RDWR);
  
  pid = tcgetpgrp(fd);

  printf("This process's pid is: %d\n", getpid());
  printf("This process's group id is: %d\n", pid);
  system("ps");

  for(;;);

  return 0;

}

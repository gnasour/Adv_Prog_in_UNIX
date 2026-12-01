#include "../include/apue.h"

int
main(void)
{
  uid_t uid = getuid();

  printf("real user id: %d\n", uid);

  setuid((uid_t) 3);
  uid = getuid();
  printf("user id after setuid() call %d\n", uid);

  exit(0);

}

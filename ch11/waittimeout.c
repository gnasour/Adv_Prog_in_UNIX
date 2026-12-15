#include <sys/time.h>
#include <stdlib.h>

void
waittimeout(struct timespec *tsp, long seconds)
{
  struct timeval now;

  gettimeofday(&now, NULL);
  tsp->tv_sec = now.tv_sec + seconds;
  tsp->tv_nsec = now.tv_usec * 1000;
}

#include "../include/apue.h"
#include <setjmp.h>


static jmp_buf jmpb;
static int     globalval;



static void
f2(void)
{
  longjmp(jmpb, 1);
}

static void
f1(int i, int j, int k, int l)
{
  printf("in f1():\n");
  printf("globalval = %d, autoval = %d, regival = %d, volaval = %d, statval = %d\n",
	 globalval, i, j, k, l);
  f2();
}


int
main(void)
{
  int autoval;
  register int regival;
  volatile int volaval;
  static int statval;

  globalval = 1;
  autoval = 2;
  regival = 3;
  volaval = 4;
  statval = 5;


  if (setjmp(jmpb) != 0) {
    printf("after longjmp:\n");
    printf("globalval = %d, autoval = %d, regival = %d, volaval = %d, statval = %d\n",
	   globalval, autoval, regival, volaval, statval);
    exit(0);
  }

  globalval = 95;
  autoval = 96;
  regival = 97;
  volaval = 98;
  statval = 99;

  f1(autoval, regival, volaval, statval);

  exit(0);

}

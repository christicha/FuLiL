
#include <stdlib.h>

int a;
int b;
int c;
int d[6];

/* New helper function that mirrors one iteration of the inner loop.
   It is placed before main so it can be called from the loop body. */
static void fill_and_update (int *arr, int val, char *e, int *cptr)
{
  int i;
  for (i = 0; i < 6; i++)
    arr[i] = val;

  *e = (*cptr);
  *cptr = *e - arr[0];
}

int
main ()
{
  c = 0;
  for (; a < 14; a++)
    {
      int i = 0;
      char e;
      /* Changed: replaced the inline inner loop and body with a function
         call that reuses d, c, and e (moved char e out so we can pass it). */
      (void)i;
      fill_and_update (d, 11, &e, &c);
      b = e;
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}
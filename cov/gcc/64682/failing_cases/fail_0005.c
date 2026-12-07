
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 1;
volatile int v = 0; // //###@@@### inserted volatile-qualified variable, read via pointer below

int
main ()
{
  int i;
  for (i = 0; i < 56; i++)
  {
    for (; a; a--)
    {
      ;
    }
  }
  int *c = &b;
  if (*c)
  {
    *c = 1 % (unsigned int) *c | 5;
  }

  volatile int *vc = &v; // //###@@@### pointer to volatile int (qualifier preserved)
  *vc = *vc + 1;         // //###@@@### volatile access

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}

int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
volatile int b = 1; // //###@@@### CHANGED: added `volatile` qualifier to variable `b`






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
  volatile int *c = &b; // //###@@@### CHANGED: pointer `c` now points to volatile int
  if (*c)
  {
    *c = 1 % (unsigned int) *c | 5;
  }

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}

int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 1;

/* CHANGED: added a helper function that is called from the loop body */
int
helper (int *x, int y)
{
  *x = y;
  return y;
}

int
main ()
{
  int i;
  for (i = 0; i < 56; i++)
  {
    for (; a; a--)
    {
      /* CHANGED: inserted a function call in the statement body, reusing variables a and b */
      helper (&a, b);
    }
  }
  int *c = &b;
  if (*c)
  {
    *c = 1 % (unsigned int) *c | 5;
  }

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}

int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 1;

/* Added helper function to be called in the loop body */
int helper (int x)
{
  return x + 0;
}

int
main ()
{
  int i;
  for (i = 0; i < 56; i++)
  {
    for (; a; a--)
    {
      /* Changed: inserted function call reusing variable a */
      a = helper (a);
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
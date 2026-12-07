
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 1;

/* added helper function to be called inside the loop body (CHANGED) */
void helper (void)
{
  int t = b;      /* reuse global b (CHANGED) */
  b = t | 0;      /* harmless no-op on b (CHANGED) */
}

int
main ()
{
  int i;
  for (i = 0; i < 56; i++)
  {
    for (; a; a--)
    {
      helper ();   /* inserted function call in statement body (CHANGED) */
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
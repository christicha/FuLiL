
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 1;

/* Added helper function: increments its argument and returns it. */
int helper (int x)
{
  return x + 1;
}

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

  /* Changed: insert a function call in the for loop body, reusing variable a. */
  for (i = 0; i < 56; i++)
  {
    a = helper (a);
  }

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}
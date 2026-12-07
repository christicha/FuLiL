
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 1;

// //###@@@### ADDED: helper function that is called from the statement body
void helper (int *x)
{
  *x = *x + 0; // no-op touch; keeps semantics, uses the variable
}

int
main ()
{
  int i;
  for (i = 0; i < 56; i++)
  {
    for (; a; a--)
    {
      helper (&a); // //###@@@### ADDED: function call inserted in the statement body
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
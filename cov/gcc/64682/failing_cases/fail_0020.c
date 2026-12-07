
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 1;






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

  // CHANGE: inserted a goto statement that jumps forward over a dead label,
  // reusing existing variables (i and a) without altering program behavior.
  if (0)
    goto reuse_label;
  a = a + 0;
reuse_label:
  i = i;

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}
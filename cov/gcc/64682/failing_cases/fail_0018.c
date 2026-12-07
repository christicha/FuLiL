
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
  // //###@@@### CHANGE: inserted a goto statement that jumps over a dead assignment
  // //###@@@### to a label below, reusing the existing variable i. No UB introduced.
  goto label_end;
  i = 999; // //###@@@### CHANGE: skipped by the goto above
label_end: // //###@@@### CHANGE: label target for goto
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}
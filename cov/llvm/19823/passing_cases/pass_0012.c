
int printf (const char *, ...);

short a;
short b;
short *c = &a;
char d = 0;




int
main ()
{
  char *t = &d;

  /* Added a for loop wrapping the goto label block to change semantics.
     The loop iterates a bounded number of times so no undefined behavior. */
  for (int i = 0; i < 3; i++)
  {
  lbl:
    b = (*t)--;
    *c = 1;
    if (d)
    {
      goto lbl;
    }
  }

  printf ("%d\n", a);
  return 0;
}
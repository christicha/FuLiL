
int printf (const char *, ...);

short a;
short b;
short *c = &a;
char d = 0;




int
main ()
{
  char *t = &d;

  /* Added a for loop wrapping the original loop logic.
     The loop bound is controlled so it terminates; we break out
     once d becomes zero so semantics (goto lbl) are preserved. */
  for (int i = 0; i < 1000000; i++)
  {
  lbl:
    b = (*t)--;
    *c = 1;
    if (d)
    {
      goto lbl;
    }
    break; /* exit the for loop once the original loop condition fails */
  }

  printf ("%d\n", a);
  return 0;
}

int printf (const char *, ...);

short a;
short b;
short *c = &a;
char d = 0;




int
main ()
{
  char *t = &d;

 lbl:
  b = (*t)--;
  *c = 1;
  /* Inserted a for loop that repeatedly decrements d (via t) until d reaches
     zero, reusing the existing variables b, t, and d. This replaces the
     effective single pass of the original goto with a bounded loop. */
  for (b = 1; b > 0; b--)
  {
    d = (*t)--;
  }
  if (d)
  {
    goto lbl;
  }

  printf ("%d\n", a);
  return 0;
}
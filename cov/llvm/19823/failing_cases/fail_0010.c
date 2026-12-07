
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
  if (d)
  {
    goto lbl;
  }

  /* Changed: inserted a branch statement that reuses existing variables */
  if (b == 1)
  {
    a = 2;
  }

  printf ("%d\n", a);
  return 0;
}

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
  if (b)          /* changed: replaced 'd' with 'b' (d is the target of *t, not the loop condition source) */
  {
    goto lbl;
  }

  printf ("%d\n", a);
  return 0;
}
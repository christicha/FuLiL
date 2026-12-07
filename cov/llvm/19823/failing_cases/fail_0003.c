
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
  *c = (short)d + 1;   /* changed: replaced constant 1 with (short)d + 1 */
  if (d)
  {
    goto lbl;
  }

  printf ("%d\n", a);
  return 0;
}
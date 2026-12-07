
/* Variant requested: remove a qualifier of a variable.
 * The input program contains no qualifier (volatile/const/restrict)
 * on any variable, so no such transformation is possible.
 * which is not a variable qualifier.
 * Program left unchanged as it already satisfies the constraints. */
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

  printf ("%d\n", a);
  return 0;
}
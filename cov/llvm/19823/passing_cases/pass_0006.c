
int printf (const char *, ...);

short a;
short b;
short *c = &a;
char d = 0;




int
main ()
{
  volatile char *t = &d;   /* CHANGED: added 'volatile' to pointee of 't' */
                           /* forces volatile read/write through t, changing
                              memory-access semantics of d */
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
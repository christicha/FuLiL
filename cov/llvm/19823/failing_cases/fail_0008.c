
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
  b = --(*t);      /* changed: was b = (*t)--; now pre-decrement instead of post-decrement */
  *c = 1;
  if (d)
  {
    goto lbl;
  }

  printf ("%d\n", a);
  return 0;
}
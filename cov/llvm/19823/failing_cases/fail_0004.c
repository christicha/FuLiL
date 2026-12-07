
int printf (const char *, ...);

short a;
short b;
short *c = &a;
unsigned char d = 0;   /* changed: char d -> unsigned char d */




int
main ()
{
  unsigned char *t = &d;   /* changed: char *t -> unsigned char *t */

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
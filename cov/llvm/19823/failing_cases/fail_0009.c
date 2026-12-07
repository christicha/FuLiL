
int printf (const char *, ...);

short a;
short b;
short *c = &a;
char d = 0;




int
main ()
{
  char *t = &d;

  /* Changed: added a for loop around the goto-based loop to reuse variables */
  for (int i = 0; i < 1; i++)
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
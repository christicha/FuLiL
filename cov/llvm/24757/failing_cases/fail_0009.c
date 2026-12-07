
int printf (const char *, ...);

char a = -127;
int b;

char
fn1 (int p1, int p2)
{
  return p1 - p2;
}

int
main ()
{
  char *c = &a;

  /* changed: added a for loop around the goto-driven label logic
     to reuse variables and preserve the original iteration behavior */
  for (;;)
  {
 lbl:
    b = ~(*c)--;
    if (fn1 (b, a))
    {
      goto lbl;
    }
    break;
  }

  printf ("%d\n", a);
  return 0;
}
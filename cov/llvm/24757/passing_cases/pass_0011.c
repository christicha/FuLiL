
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
 lbl:
  /* Changed: replaced the single decrement with a for loop that repeatedly
     performs the same computation using the same variables c and b. */
  for (b = ~(*c)--; b; b = ~(*c)--)
  {
    if (!fn1 (b, a))
    {
      break;
    }
  }
  if (fn1 (b, a))
  {
    goto lbl;
  }
  printf ("%d\n", a);
  return 0;
}
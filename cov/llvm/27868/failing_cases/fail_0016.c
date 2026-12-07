
int a;
int c;
int e;
int f;
short b[5];
short d;

/* New helper function inserted to cause a semantic change.
   It reuses the global 'a' and 'c' and returns an int. */
int
helper (void)
{
  a = a + 1;
  if (c)
    return 1;
  return 0;
}

int
main ()
{
  int g = 5;
  if (c)
  {
    g = a;
  }
  e = &b[4] == &d;
  /* CHANGE: inserted a call to helper() as the right-hand operand
     of the conditional expression, replacing the bare 'g'.
     This evaluates helper() and its side effects (modifying 'a'). */
  e ? g % e && (f = 0) : helper ();
  return 0;
}
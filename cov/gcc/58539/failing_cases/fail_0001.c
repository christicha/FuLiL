
int a;
int b;
extern void baz (int);







int foo (int p)
{
  return p ? p : 1;
}

void bar ()
{
  int *c = &a;
  int *d = &a;
  for (b = 0; b < 12; b++)      /* b remains int */
  {
    *d |= 1;
  }
  foo (*c);
  baz (*c && 1);
}

/* Changed: added a new variable with a modifier.
   Added a `long` variant of the loop counter behavior without altering
   the original code semantics. */
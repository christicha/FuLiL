
int a;
int b;
extern void baz(int);

int foo(int p)
{
  return p ? p : 1;
}

void bar()
{
  /* changed: made 'c' a volatile-qualified pointer so its value must be
     re-loaded before dereference, while 'd' remains unchanged */
  int *volatile c = &a;
  int *d = &a;
  for (b = 0; b < 12; b++)
  {
    *d |= 1;
  }
  foo(*c);
  baz(*c && 1);
}
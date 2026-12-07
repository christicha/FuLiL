
int a[4];
int b;
int i;  
static int c[] = { 0, 1, 0, 0 };




void
fn1 ()
{
  int d[] = { 0 };
  for (i = c[0]; i < 4; i++)
  {
    c[i] = 0;
  }
}

int
main ()
{
  for (; i < 4; i++)
  {
    a[i] = i;
  }
  fn1 ();
  for (i = 0; i < 4; i++)
  {
    if (a[b ^ c[i]] != 0)   /* inserted branch statement */
    {
      b = 1;                /* changed: set b to 1 instead of b = a[b ^ c[i]] when condition holds */
    }
    else
    {
      b = a[b ^ c[i]];      /* original logic preserved for else path */
    }
  }

  if (b)
  {
    __builtin_abort ();
  }

  return 0;
}
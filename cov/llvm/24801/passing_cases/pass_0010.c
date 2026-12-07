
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
  /* CHANGE: inserted a while loop that reuses b and i, modifying c[1].
     Since c[1] was set to 0 by the loop above, this writes 1 into it,
     which changes the subsequent computation of b in main. */
  b = 0;
  while (b < 2)
  {
    c[1] = c[1] + 1;
    b++;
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
    b = a[b ^ c[i]];
  }

  if (b)
  {
    __builtin_abort ();
  }

  return 0;
}
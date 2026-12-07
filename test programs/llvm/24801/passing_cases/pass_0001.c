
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
    if (c[i] == 0)          /* changed: insert a branch to alter the clearing behavior */
    {
      c[i] = (i & 1);       /* changed: only clear even indices, set odd ones to 1 */
    }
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
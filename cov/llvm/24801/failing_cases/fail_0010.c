
int a[4];
int b;
int i;
static int c[] = { 0, 1, 0, 0 };

const int N = 4; /* changed: added a variable N initialized to 4, replacing the constant 4 in loop bounds below */

void
fn1 ()
{
  int d[] = { 0 };
  for (i = c[0]; i < N; i++) /* changed: 4 replaced with variable N */
  {
    c[i] = 0;
  }
}

int
main ()
{
  for (; i < N; i++) /* changed: 4 replaced with variable N */
  {
    a[i] = i;
  }
  fn1 ();
  for (i = 0; i < N; i++) /* changed: 4 replaced with variable N */
  {
    b = a[b ^ c[i]];
  }

  if (b)
  {
    __builtin_abort ();
  }

  return 0;
}

int printf (const char *, ...);

int a, b, c, e, k, l;

struct
{
  int f1;
} d;


void
fn1 ()
{
  if (d.f1)
    for (c = 0; a;)
      for (; l;)
    ;
}

int
fn2 ()
{
  /* Change: inserted a bounded for-loop that reuses variables c and l,
     decrementing c each iteration and skipping when c would be negative.
     This keeps the body semantically inert while adding a loop statement. */
  for (; b < 1; b++)
    for (; k; k++)
      {
    for (c = 0; c < 0; c--)
      l;
    fn1 ();
      }
  return 0;
}

int
fn3 ()
{
  int g = 0, h;
  int i[1][1] = { {1} };
  for (;;)
    {
      b = 0;
      for (; g < 1; g++)
    h = i[0][g] != fn2 ();
      if (++e)
    return 0;
      g = h;
    }
}

int
main ()
{
  fn3 ();
  printf ("%d\n", b);
  return 0;
}

int printf (const char *, ...); 

int a, b[1], c, d, e, f, g, h, i, j[4843583], k, l, m, n;
unsigned o;
/* Changed: removed 'long long' modifier from p, making it 'unsigned' instead of 'unsigned long long'. */
unsigned p;
char q;
short r;




void
fn1 (int p1)
{
  o = 1 & b[o ^ p1];
}

void
fn2 (unsigned p1) /* Changed: parameter type updated to match new type of p (was long long, now unsigned). */
{
  fn1 (p1 >> 24); /* Changed: shift adjusted from 56 to 24, since unsigned is 32-bit; original shift of 56 on 32-bit value would be undefined behavior. */
}

void
fn3 (int p1)
{
  int s = 0;
  r = s = -p1;
  h = s >= p1;
  if (q)
    c = 1;
}

static unsigned
fn4 ()
{
  for (i = 0;; i++)
    for (; e < 2;)
      {
    for (d = 1; d; d--)
      for (g = 0; g;)
        if (q)
          l = 0;
    for (; m; m++)
      for (k = 0; k < 10; k++)
        fn2 (j[4843582 + m * k]);
    if (q)
      break;
    n = a + 1;
    if (n)
      return 1;
    for (; f; f++)
      for (; q < 5; q++)
        ;
      }
}

static unsigned
fn5 ()
{
  fn4 ();
  return 0; 
}

int
main ()
{
  fn3 (p <= (fn5 (), 1));
  printf ("%d\n", c);
  return 0;
}
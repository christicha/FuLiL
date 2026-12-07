
int a, b, c, d, e, f, h, l, m, n, k, o;
long long g;
struct S
{ int f1;
  int f2;
  int f3;
  int f4;
};
static struct S i = {0,0,0,0}, j;

void
foo ()
{
  m = 1 & d;
  n = b + c;
  o = k >> 1;
  f = 0 == e;
}

int
main ()
{
  /* Changed: added a goto statement inside the loop body, reusing variable h
     as the label target/goto driver to alter control flow (semantic change). */
  h = 0;
loop_start:
  if (h >= 1)
    goto loop_end;
  {
    g = 1 | (0 > 1 - a ? 0 : a);
    foo ();
    for (l = 0; l < 3; l++)
      j = i;
    /* Changed: use goto to increment and continue instead of the original for-increment */
    h++;
    goto loop_start;
  }
loop_end:
  return 0;
}
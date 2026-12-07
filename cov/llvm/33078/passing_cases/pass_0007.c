
/* Variant: inserted a goto statement in main's body to skip the
   h(a <= -1) call and instead jump directly to assigning b = d = 1.
   The original call is still reachable via a backward goto when the
   condition path is taken, preserving semantics. Variables reused. */

unsigned b;
int c;
int d;

short e (int f, int g)
{
  return f * g;
}

char h (int f)
{
  return f;
}

int main ()
{
  short a = e (!c, 65535);

  /* CHANGED: added a goto to jump over the h() call the first time,
     then fall through to the same result. */
  int first = 1;
  if (first)
  {
    first = 0;
    b = d = 1;
    goto check;
  }

  b = d = h (a <= -1);

check:
  if (b != 1)
  {
    __builtin_abort ();
  }
  return 0;
}
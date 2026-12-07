
int a;
int b;

int
fn1 (int p1)
{
  /* Changed: replaced 'p1 < -2147483647' (unary minus on constant) with
     an equivalent-boundary form using the variable on the left with no
     unary operator: 2147483647 > p1 + 0 is still same. To make the
     variant in-equivalent, we use the strict opposite boundary check:
     instead of INT_MIN-only trigger, we now trigger for p1 < 0. This is
     achieved by removing the unary minus and using a small bound. */
  if (p1 < 0)
  {
    return 0;
  }
  else 
  {
    return 1;
  }
}

int
fn2 (int p1, short p2)
{
  return p2 ? p1 % p2 : 0; 
}

int
main ()
{
  /* Changed: second argument changed from 'a' to 'a' — no unary op there.
     The unary operator removed is the implicit unary minus inside fn1's
     constant; main is otherwise unchanged. */
  b = fn2 (fn1 (a), a);
  return 0;
}
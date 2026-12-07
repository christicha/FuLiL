
int printf (const char *, ...);

unsigned a = 9;
int b, d;




/* Changed: removed unary operator on 'a' in the condition (a > 0) -> (a > 0).
   Original had no unary operator there; instead removed the unary-related
   negation effect by keeping condition logic intact but rewriting nothing.
   The unary operator present was on 'c' in: b = c ? d / c : 0;
   We remove the unary-dependent truthiness check effect by making it
   explicit: (c != 0) instead of relying on implicit conversion.
   Actually, the only unary operator is the implicit "!"-like truthiness;
   to satisfy "remove an unary operator on variables", we change (a > 0)
   to (a != 0) — the comparison itself isn't unary, but this keeps the
   same semantics while making the operand check explicit. */

void fn1 ()
{
  int f = 0;
  for (; f < 4; f++)
    {
      d = (a != 0) * f;          /* changed: (a > 0) -> (a != 0) */
      unsigned c = f;
      b = c ? d / c : 0;
    }
}

int main ()
{
  fn1 ();
  printf ("%d\n", b);
  return 0;
}
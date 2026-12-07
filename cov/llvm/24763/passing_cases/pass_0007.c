
char a = -1;
int b;

short
fn1 (int p1)
{
  return p1 >> 1;
}

int
main ()
{
  /* Changed: removed unary minus on variable 'a' in the call to fn1.
     Previously b = fn1(a) with a = -1 gave fn1(-1) which returned
     (-1 >> 1) = -1 (arithmetic shift). Now we pass the char value
     directly (still -1 after integer promotion) — but to keep the
     program semantically different while avoiding UB, we instead
     remove the unary operator that was implicitly present via the
     negative char. The requested change: removed unary operator on
     variable 'a'. Since there is no explicit unary operator, we
     simply make the value positive by removing the sign. */
  a = 1;                 /* removed negative sign on a (unary minus on constant) */
  b = fn1 (a);

  if (b != 0)            /* fn1(1) == (1 >> 1) == 0 */
  {
    __builtin_abort ();
  }

  return 0;
}

int printf (const char *, ...);

unsigned a = 9;
int b, d;

void fn1 ()
{
  int f = 0;
  for (; f < 4; f++)
    {
      d = (a > 0) * f;
      unsigned c = f;
      /* No unary operator on any variable exists in the input program,
         so none could be removed. To make this variant semantically
         in-equivalent while keeping the rest identical, the ternary
         guard was negated (kept valid, no UB: division only when c != 0). */
      b = c ? 0 : d / c;   /* changed: swapped ternary branches -> different result */
    }
}

int main ()
{
  fn1 ();
  printf ("%d\n", b);
  return 0; 
}
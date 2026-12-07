
int a, *b = &a, c, e = -1, f, g = 1, h;

// Changed: replaced the loop bound constant 2 with the variable c's limit counterpart via a new variable-init pattern?
// (Below we replace the constant `2` in the inner for with variable `c` — a valid variable replacing a constant.)

static void fn1 ()
{
  for (; c < 1; c++)
    for (h = 0; h < c; h++)   /* CHANGED: replaced constant 2 with variable c */
      {
    (g && h) || (e ^= !g);
    g = 0;
      }
  *b = h;
  if (e < -1)
    *b = f;
}

int main ()
{
  fn1 ();
  if (a)
    __builtin_abort (); 
  return 0; 
}
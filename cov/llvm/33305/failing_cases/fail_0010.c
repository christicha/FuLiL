
int a, *b = &a, c, e = -1, f, g = 1, h;

/* Changed: in fn1, the unary `!g` operator was replaced with `~g`
   (bitwise NOT, an unary operator on variable g).
   The expression `e ^= !g` is now `e ^= ~g`. */

static void fn1 ()
{
  for (; c < 1; c++)
    for (h = 0; h < 2; h++)
      {
    (g && h) || (e ^= ~g);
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
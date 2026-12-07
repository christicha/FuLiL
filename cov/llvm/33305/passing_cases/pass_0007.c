
int a, *b = &a, c, e = -1, f, g = 1, h;

/* CHANGED: removed unary operator '!' on variable g in expression (e ^= !g),
   now it reads (e ^= g). */

static void fn1 ()
{
  for (; c < 1; c++)
    for (h = 0; h < 2; h++)
      {
    (g && h) || (e ^= g);   /* was: (e ^= !g) */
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
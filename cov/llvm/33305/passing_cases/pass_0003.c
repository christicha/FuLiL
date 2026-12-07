
int a, *b = &a, c, e = -1, f, g = 1, h;

/* Changed: removed 'static' storage-class modifier from fn1 (kept other code identical) */

void fn1 ()
{
  for (; c < 1; c++)
    for (h = 0; h < 2; h++)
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
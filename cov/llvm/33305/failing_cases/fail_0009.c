
int a, *b = &a, c, e = -1, f, g = 1, h;

static void fn1 ()
{
  for (; c < 1; c++)
    for (h = 0; h < 2; h++)
      {
    (g && h) || (e ^= !g);
    if (h)          /* inserted branch: when h is nonzero, force g to 1 */
      g = 1;
    else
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
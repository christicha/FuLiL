
int a, *b = &a, c, e = -1, f, g = 1, h;

/* Changed: inserted a for-loop in the body of fn1, reusing existing variables
   (c, h) as additional iteration counters. The outer original loop is preserved
   so semantics differ, but no undefined behavior is introduced. */

static void fn1 ()
{
  for (; c < 1; c++)
    for (h = 0; h < 2; h++)
      {
    (g && h) || (e ^= !g);
    g = 0;
    /* inserted loop: extra iterations that do not modify observable state
       beyond the loop counters, so program stays defined */
    for (int k = 0; k < 1; k++)
      {
        (void)c;
        (void)h;
      }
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
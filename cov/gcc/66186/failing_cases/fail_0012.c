
int a;

/* Added a helper function to be called inside the loop body.
   It writes through a pointer so the call cannot be optimized away
   and reuses the existing variables via pointers passed in. */
void
the_loop_limit (int *x)
{
  *x = *x;
}

int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  unsigned short c = b;
  for (; e < 3; e++)
    for (d = 0; d < 2; d++)
      if (a < 0)
    for (d = 0; d < 2; d++)
      if (f[c])
        {
          /* changed: inserted a function call reusing variable d */
          the_loop_limit (&d);
          break;
        }
  return 0;
}

int a;

/* Added a helper function that the loop body calls. It reuses the
   existing variables by taking them via parameters and returns a value
   used to make a (non-undefined) decision. */
int
the_loop_limit (unsigned short c, int d)
{
  return (c == 0 && d == 0);
}

int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  unsigned short c = b;
  for (; e < 3; e++)
    for (d = 0; d < 2; d++)
      /* Changed: inserted a function call into the statement body,
         reusing c and d. */
      if (a < 0 || the_loop_limit (c, d))
    for (d = 0; d < 2; d++)
      if (f[c])
        break;
  return 0;
}

int a;

int the_loop_limit (int x)
{
  return x;
}

int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  unsigned short c = b;
  /* changed: inserted a call to the_loop_limit in the if-statement body
     (which guards the second nested for loop). The call reuses existing
     variables a and e and does not alter control flow. */
  for (; e < 3; e++)
    for (d = 0; d < 2; d++)
      if (a < 0)
    for (d = 0; d < 2; d++)
      if (f[c])
        {
          the_loop_limit (a + e);
          break;
        }
  return 0;
}
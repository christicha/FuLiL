
int a;

void the_loop_limit(void)
{
  /* inserted function: reuses the global variable a */
  a = a + 1;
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
          /* changed: inserted a function call in the statement body */
          the_loop_limit();
          break;
        }
  return 0;
}
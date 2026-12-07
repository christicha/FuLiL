
int a;

int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  unsigned short c = b;
  for (; e < 3; e++)
    for (d = 0; d < 2; d++)
      if (a < 0)
    { /* changed: added block with goto */
      goto the_loop; /* changed: goto statement */
    the_loop: /* changed: label */
      for (d = 0; d < 2; d++)
        if (f[c])
          break;
    }
  return 0;
}
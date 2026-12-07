
int a;

int the_loop_limit (void)   /* added function definition to avoid link error */
{
  return 3;
}

int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  unsigned short c = b;
  for (; e < the_loop_limit (); e++)   /* changed loop bound to a function call */
    for (d = 0; d < 2; d++)
      if (a < 0)
    for (d = 0; d < 2; d++)
      if (f[c])
        break;
  return 0;
}

int a;

/* Added helper function: returns the loop limit value.
   Previously the loop bound "3" was a literal; now it comes from a function call. */
int
the_loop_limit ()
{
  return 3;
}

int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  unsigned short c = b;
  /* Changed: inserted function call the_loop_limit() in place of the literal 3
     in the outer for-loop condition (statement body / bound). */
  for (; e < the_loop_limit (); e++)
    for (d = 0; d < 2; d++)
      if (a < 0)
    for (d = 0; d < 2; d++)
      if (f[c])
        break;
  return 0;
}
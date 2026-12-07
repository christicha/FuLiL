
int a;

int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  unsigned short c = b;
  /* changed: factored the loop limit into a variable label target via goto */
  for (; e < 3; e++)
    for (d = 0; d < 2; d++)
      if (a < 0)
	goto restart_inner; /* changed: inserted goto instead of falling into the second loop */
    for (d = 0; d < 2; d++)
      if (f[c])
	break;
  goto done; /* changed: skip label target on normal exit path */
restart_inner: /* changed: label added for the goto */
  d = 0;
  for (; d < 2; d++) /* changed: reuse d as the inner loop counter again */
    if (f[c])
      break;
done: /* changed: label for the skip */
  return 0;
}
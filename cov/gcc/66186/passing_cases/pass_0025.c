
int a;




int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  unsigned short c = b;
  /* changed: replaced variable e in the outer loop condition with d
     ... wait, that would conflict. Instead we replace the outer loop's
     limit variable e with a fresh existing variable. */
  for (; d < 3; d++)   /* changed: originally `e < 3`, now uses `d` */
    for (e = 0; e < 2; e++)   /* changed: originally `d = 0; d < 2`, now uses `e` */
      if (a < 0)
    for (d = 0; d < 2; d++)
      if (f[c])
        break;
  return 0;
}
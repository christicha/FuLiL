
int a;

int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  short c = b;            /* changed: removed 'unsigned' modifier from c (was unsigned short, now short) */
  for (; e < 3; e++)
    for (d = 0; d < 2; d++)
      if (a < 0)
    for (d = 0; d < 2; d++)
      if (f[c])
        break;
  return 0;
}
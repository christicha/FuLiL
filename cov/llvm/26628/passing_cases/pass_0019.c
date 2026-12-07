
volatile int a, b, c = 2;
unsigned d;





int
main ()
{
  int e = -32;
  d = -31;
  for (; d > 2; d++)
    for (e++;; b--)
      if (c)
        goto done;              /* replaced break with goto */
  e && a;
done:;                          /* goto target label */
  return 0;
}

volatile int a, b, c = 2;
unsigned d;





int
main ()
{
  int e = -c;              /* changed: constant -32 replaced with variable expression -c (was: int e = -32;) */
  d = -31;
  for (; d > 2; d++)
    for (e++;; b--)
      if (c)
        break;
  e && a;
  return 0;   
}
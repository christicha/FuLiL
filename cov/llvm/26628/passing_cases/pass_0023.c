
volatile int a, b, c = 2;
unsigned d;





int
main ()
{
  int e = -32;
  d = -31;
  for (; d > c; d++)    /* changed constant: bound 2 replaced by variable c (value 2) */
    for (e++;; b--)
      if (c)
        break;
  e && a;
  return 0;   
}
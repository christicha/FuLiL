
volatile int a, b, c = 2;
unsigned d;





int
main ()
{
  volatile int e = -32;   /* changed: added volatile qualifier to 'e' */
  d = -31;
  for (; d > 2; d++)
    for (e++;; b--)
      if (c)
        break;
  e && a;
  return 0;   
}
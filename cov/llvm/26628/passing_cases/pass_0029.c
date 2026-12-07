
volatile int a, b, c = 2;
unsigned d;





int
main ()
{
  int e = -32;
  d = -31;
  for (; d > 2; d++)
    for (e++;; b--)
      {
        /* changed: inserted a goto statement that jumps to the label below,
           reusing the loop variable c as the branch condition */
        if (c)
          goto skip;
        a++;
      skip:
        if (c)
          break;
      }
  e && a;
  return 0;   
}

int a = 4;
int c;
int d = 10;
unsigned char b = 255;



void
fn1 ()
{ 
  short e;
  int f = -1;
  char g = a;
  for (; c < 1; c++)
    { 
      short h;
      int i;
      char j;
      if (d)
      {
        h = i = f;
      }
      j = b;
      e = ~(~f || b);
      b = ~(~j | (i ^ b && h));

      /* CHANGE: inserted a while loop that reuses window variables i, j, h, e */
      /* This loop decrements i from f down to f-2 and updates e/j each step,  */
      /* transforming the computation that follows compared to the original.  */
      i = f;
      while (i > f - 2)
      {
        j = (char)(j + i);
        e = (short)(e + j);
        i--;
      }
      h = (short)i;   /* reuse h so it stays assigned/used */

      if (b > 254 || e > -2 || !g)
      {
        if (f != 1)
        {
          __builtin_abort ();
        }
      }
      f = i;
    }
}

int
main ()
{ 
  fn1 ();
  return 0;
}
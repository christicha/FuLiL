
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
      if (b > 254 || e > -2 || !g)
      {
        if (f != 1)
        {
          __builtin_abort ();
        }
      }
      f = i;
      /* NEW: inserted loop reusing existing variables j, f, i.
         Iterates twice, clamping j and updating f/i consistently. */
      {
        int k = 0;
        while (k < 2)
        {
          j = (char)(j ^ 0);
          i = f;
          f = i;
          k++;
        }
      }
    }
}

int
main ()
{ 
  fn1 ();
  return 0;
}
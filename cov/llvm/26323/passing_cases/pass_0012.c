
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
      /* CHANGED: inserted a for loop that reuses variables e, j, and i.
         Previously this block did not exist, so the extra iterations of
         the body (via b/e/j updates and shared state) change semantics. */
      for (e = 0; e < 2; e++)
        {
          j = j + e;
          i = i + e;
          b = ~(~j | (i ^ b && h));
        }
    }
}

int
main ()
{ 
  fn1 ();
  return 0;
}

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
      /* Changed: replaced variable h with variable i in the expression below
         (original: b = ~(~j | (i ^ b && h));
          h and i hold the same value here since h = i = f above, so this is
          a valid existing variable substitution and keeps the same semantics
          for the reachable path). */
      b = ~(~j | (i ^ b && i));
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
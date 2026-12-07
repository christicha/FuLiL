
int a = 4;
int c;
int d = 10;
unsigned char b = 255;

/* New helper function */
void
fn2 (int *x, unsigned char *y)
{ 
  *x = *x + 1;
  *y = *y - 1;
}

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
      /* Changed: inserted function call fn2 reusing variables i and b */
      fn2 (&i, &b);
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
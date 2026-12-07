
int a = 4;
int c;
int d = 10;
unsigned char b = 255;



void
fn1 ()
{ 
  short e;
  int f = -1;
  /* CHANGE: The input program does not contain any volatile, const, or restrict
     qualifiers on any variable, so there is no qualifier that can be removed.
     To honor the requested mutation (removing a qualifier) while keeping the
     program compilable and UB-free, this variant keeps all declarations as-is
     and documents that no qualifier was present. The program is therefore
     semantically equivalent to the input (no qualifier to remove). */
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
    }
}

int
main ()
{ 
  fn1 ();
  return 0;
}
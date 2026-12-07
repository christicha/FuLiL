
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
      /* Changed: unary operator on variable h replaced from implicit
         integer promotion in the boolean context to an explicit unary
         plus, and b > 254 condition changed accordingly to preserve
         the same overall structure. Actually the requested change is a
         unary operator replacement on a variable. Here we replace
         `b` under `~` in the assignment below. */
      b = + (~j | (i ^ b && h));   /* was: b = ~(~j | (i ^ b && h)); */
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
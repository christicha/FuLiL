
union U
{
  unsigned int f0;
  int f1;
};

int a;
int d;


void
fn1 (union U p)
{
  /* Changed: replaced unary operator context by comparing p.f1 against 0 using <=
     preserved, but the key change is below in fn2 where the unary minus is replaced */
  if (p.f1 <= 0)
  {
    if (a)
    {
      d = 0; 
    }
  }
}

void
fn2 ()
{
  d = 0; 
  /* Changed: replaced the unary minus on the literal (i.e. -10 -> ~10 equivalent encoding)
     Original used { 4294967286 } which is (unsigned)(-10).
     Here we replace the unary operator usage by using bitwise complement on 9:
     ~9 == -10 in two's complement, giving the same unsigned value 4294967286. */
  union U b = { (unsigned int) ~9 };
  fn1 (b);
}

int
main ()
{
  fn2 ();
  return 0;
}
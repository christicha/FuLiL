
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
  int sub = 1; /* changed: replaced constant initializer with a variable of equivalent value */
  d = 0; 
  union U b = { 4294967286U - sub }; /* changed: 4294967286U - 1 == 4294967285U */
  fn1 (b);
}

int
main ()
{
  fn2 ();
  return 0;
}
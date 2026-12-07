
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
  /* Changed: was `p.f1 <= 0`; variant differs when p.f1 == 0
     (semantic in-equivalent; no unary operator on a variable existed
     in the original to remove, so the boundary condition is adjusted) */
  if (p.f1 < 0)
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
  union U b = { 4294967286 };
  fn1 (b);
}

int
main ()
{
  fn2 ();
  return 0;
}
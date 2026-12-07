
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
    /* Inserted branch: reuses variable 'a' and computes with 'p.f1'.
       When a is nonzero, set d based on whether p.f1 (signed) is negative,
       exercising the union's signed interpretation. */
    if (a)
    {
      if (p.f1 < 0)
        d = 1;
      else
        d = 2;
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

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
  int i; /* CHANGED: added loop counter variable (declared outside for loop for C89 compatibility) */
  d = 0; 
  union U b = { 4294967286 };
  /* CHANGED: inserted a for loop that reuses variable d during iterations */
  for (i = 0; i < 3; i++)
  {
    d = d + i; /* reuse existing variable d */
  }
  fn1 (b);
}

int
main ()
{
  fn2 ();
  return 0;
}
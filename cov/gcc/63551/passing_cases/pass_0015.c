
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
  int i; /* changed: declare loop variable outside for-init to stay C89 compatible */
  d = 0; 
  union U b = { 4294967286 };
  for (i = 0; i < 1; i++) /* changed: inserted for loop reusing i */
  {
    fn1 (b);
  }
}

int
main ()
{
  fn2 ();
  return 0;
}
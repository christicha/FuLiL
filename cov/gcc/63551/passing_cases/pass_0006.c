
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
  d = 0; 
  /* Changed: removed the unary minus operator (was -10, now 10) */
  union U b = { 10 };
  fn1 (b);
}

int
main ()
{
  fn2 ();
  return 0;
}
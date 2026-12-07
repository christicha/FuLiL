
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
  union U b = { 4294967286 };
  goto skip;            /* inserted goto statement */
skip:
  fn1 (b);              /* reused variable b after goto label */
}

int
main ()
{
  fn2 ();
  return 0;
}
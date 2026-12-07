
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
  union U b;                    /* changed: declare b first (C89 compatible) */
  b.f0 = 4294967286;            /* changed: initialize member instead of initializer list */
  d = 0; 
  goto call_fn1;                /* changed: added goto */
call_fn1:                       /* changed: label */
  fn1 (b);
}

int
main ()
{
  fn2 ();
  return 0;
}
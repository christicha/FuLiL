
union U
{
  unsigned int f0;
  int f1;
};

const int a = 1;   /* CHANGED: 'a' is now const-qualified and initialized to 1
                       (originally plain 'int a;' which defaults to 0).
                       This flips the branch in fn1 so that d=0 executes. */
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
  union U b = { 4294967286 };
  fn1 (b);
}

int
main ()
{
  fn2 ();
  return 0;
}
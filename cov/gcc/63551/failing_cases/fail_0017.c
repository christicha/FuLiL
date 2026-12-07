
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

/* New helper function inserted; reuses global variables a and d */
void
fn3 (void)
{
  a = 1;
  d = 1;
}

void
fn2 ()
{
  d = 0; 
  union U b = { 4294967286 };
  fn3 ();            /* inserted function call */
  fn1 (b);
}

int
main ()
{
  fn2 ();
  return 0;
}
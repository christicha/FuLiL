
union U
{
  unsigned int f0;
  int f1;
};

int a;
int d;

/* New helper function inserted */
void
fn3 ()
{
  a = 1;
}

void
fn1 (union U p)
{
  if (p.f1 <= 0)
  {
    if (a)
    {
      fn3 (); /* Inserted function call - sets a to 1 (already 1) */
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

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
  int i; /* changed: added loop counter */
  d = 0; 
  union U b = { 4294967286 };
  /* changed: added a for loop to call fn1 repeatedly */
  for (i = 0; i < 1; i++)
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
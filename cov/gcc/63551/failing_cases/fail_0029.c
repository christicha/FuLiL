
union U
{
  unsigned int f0;
  int f1;
};

int a;
int d;

/* forward declaration of helper function (added) */
void fn3 (void);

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

/* helper function that reuses global variable a (added) */
void
fn3 (void)
{
  a = 1;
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
  /* inserted a function call in the statement body (added) */
  fn3 ();
  return 0;
}
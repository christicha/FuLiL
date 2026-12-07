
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
  /* Changed: replaced the constant initializer 4294967286 with a variable value.
     Added a new variable 'init_val' assigned the same value, then used it. */
  unsigned int init_val = 4294967286;
  union U b = { init_val };
  fn1 (b);
}

int
main ()
{
  fn2 ();
  return 0;
}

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
  /* Changed: removed unary minus semantics by using positive 10 instead of
     the value 4294967286 (which corresponds to -10 when read as int via f1). */
  union U b = { 10 };
  fn1 (b);
}

int
main ()
{
  fn2 ();
  return 0;
}
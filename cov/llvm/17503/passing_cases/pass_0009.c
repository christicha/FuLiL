
int printf (const char *, ...);

struct S
{
  int f0:1;
  int:0;
  int f1:1;
} a; 

int b;

void
bar ()
{
  struct S d = { 0, 1 };
  /* changed: insert a branch statement that reuses variables a and b */
  if (b >= 0)
    {
      d.f0 = 1;
      a = d;
      b = d.f0;
    }
  else
    {
      a = d;
      b = d.f0;
    }
  /* end of change */
}

int
main ()
{
  bar ();
  printf ("%d\n", a.f1);
  return 0;
}
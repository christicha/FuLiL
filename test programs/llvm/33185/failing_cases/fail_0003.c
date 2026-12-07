
int printf (const char *, ...);

unsigned a = 9;
int b, d;
int n = 4;   /* NEW: variable replacing the constant loop bound */






void fn1 ()
{
  int f = 0;
  for (; f < n; f++)   /* CHANGED: was f < 4, now uses variable n */
    {
      d = (a > 0) * f;
      unsigned c = f;
      b = c ? d / c : 0;
    }
}

int main ()
{
  fn1 ();
  printf ("%d\n", b);
  return 0; 
}
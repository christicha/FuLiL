
int printf (const char *, ...);

unsigned a = 9;
int b, d;






void fn1 ()
{
  int f = 0;
  for (; f < 4; f++)
    {
      d = (a > 0) * f;
      unsigned c = f;
      b = c ? d / f : 0;  /* changed: replaced variable c with existing variable f */
    }
}

int main ()
{
  fn1 ();
  printf ("%d\n", b);
  return 0; 
}
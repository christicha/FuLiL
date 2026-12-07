
int printf (const char *, ...);

unsigned a = 9;
int b, d;






void fn1 ()
{
  int f = 0;
  for (; f < 4; f += 5)   /* changed: removed unary '++' operator on variable f (was f++) and used compound assignment f += 5 to keep the loop finite */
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
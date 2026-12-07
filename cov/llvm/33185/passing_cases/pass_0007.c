
int printf (const char *, ...);

const unsigned a = 0;   /* CHANGED: added 'const' qualifier and set value to 0 (was 'unsigned a = 9;') */
int b, d;






void fn1 ()
{
  int f = 0;
  for (; f < 4; f++)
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
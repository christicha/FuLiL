
unsigned b;
int c;
int d;




short e (int f, int g)
{
  return f * g;
}

char h (int f)
{
  return f;
}

int main ()
{
  int a = e (!c, 65535); /* changed: removed 'short' modifier from variable a */
  b = d = h (a <= -1);
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}
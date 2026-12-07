
unsigned b;
int c;
int d;




int e (int f, int g)   /* changed: removed 'short' return type modifier, now 'int' */
{
  return f * g;
}

char h (int f)
{
  return f;
}

int main ()
{
  short a = e (!c, 65535);
  b = d = h (a <= -1);
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}
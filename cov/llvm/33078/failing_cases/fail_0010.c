
unsigned b;
int c;
volatile int d;   /* changed: added 'volatile' qualifier to d */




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
  short a = e (!c, 65535);
  b = d = h (a <= -1);   /* d is volatile, assignment still well-defined */
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}
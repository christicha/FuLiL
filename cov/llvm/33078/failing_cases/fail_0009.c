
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
  short a = e (!c, 65535);
  volatile unsigned b = d = h (a <= -1);   /* inserted 'volatile' qualifier on b (local shadows global) */
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}
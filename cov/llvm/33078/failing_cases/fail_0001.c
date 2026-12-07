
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
  b = d = h (a <= -1);
  /* CHANGED: inserted branch statement below and reused variables a and d */
  if (d == 0)          /* branch taken based on d set above */
  {
    a = 0;             /* reuse a */
    d = 1;             /* reuse d */
  }
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}
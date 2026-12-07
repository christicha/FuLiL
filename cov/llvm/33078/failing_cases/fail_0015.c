
unsigned b;
int c;
int d;

/* added a helper function to be called from main */
int helper (int x)
{
  return x;
}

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
  /* inserted a call to helper and reused variables b and d */
  b = d = helper (h (a <= -1));
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}
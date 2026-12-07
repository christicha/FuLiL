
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
  /* CHANGED: inserted a for-loop that reuses the existing variables b, d */
  for (d = 0; d < 1; d++)
  {
    b = h (a <= -1);
  }
  d = b; /* keep d assignment consistent with original semantics */
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}
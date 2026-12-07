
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
  int i; /* added loop counter variable */
  b = d = h (a <= -1);
  /* added a loop that reuses existing variables without changing the result */
  for (i = 0; i < 3; i++)
  {
    d = d; /* no-op: reuses d, keeps semantics unchanged */
    a = a; /* no-op: reuses a, keeps semantics unchanged */
  }
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}

unsigned b;
int c;
int d;

/* New helper function inserted to produce the variant. */
int helper (int x)
{
  return x + 1;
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
  /* CHANGED: inserted a call to helper() in the assignment statement body. */
  b = d = h (a <= -1) + (helper (0) - 1);
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}
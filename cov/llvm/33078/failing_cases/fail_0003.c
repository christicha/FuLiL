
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
  /* Added a for loop that reuses variable d and mutates it before final assignment. */
  for (d = 0; d < 1; d++)
  {
    c = c + 1;
  }
  b = d = h (a <= -1);
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}
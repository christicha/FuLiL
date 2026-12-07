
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
  int i;                    /* new loop counter variable */
  short a = e (!c, 65535);
  for (i = 0; i < 1; i++)   /* inserted loop; runs once, reuses existing vars */
  {
    b = d = h (a <= -1);
  }
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}
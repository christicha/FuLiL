
unsigned b;
int c = 1;  // CHANGED: initialized c to 1 (was 0 by default)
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
  short a = e (c, 65535);  // CHANGED: removed unary ! operator from c
  b = d = h (a <= -1);
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}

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
  /* Added 'unsigned' modifier to variable d */
  unsigned int d_unsigned;
  d_unsigned = h (a <= -1);
  b = d = d_unsigned;
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}
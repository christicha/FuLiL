
/* NOTE: No qualifier (volatile/const/restrict) exists in the input program,
   so the requested mutation (removing a qualifier) is not applicable.
   No semantically in-equivalent variant can be produced under this rule. */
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
  if (b != 1)
  {
    __builtin_abort ();
  }
  return 0;
}
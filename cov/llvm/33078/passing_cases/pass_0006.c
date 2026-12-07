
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
  short a = 0;
  int i; /* used as loop counter, no new global state */

  /* CHANGED: inserted a for loop; accumulate over iterations so semantics differ.
     Original computed a single e(!c, 65535); now we sum 4 times, then reassign. */
  for (i = 0; i < 4; i++)
  {
    a = (short)(a + e (!c, 65535));
  }

  b = d = h (a <= -1);
  if (b != 1)
  {
    __builtin_abort (); 
  }
  return 0; 
}
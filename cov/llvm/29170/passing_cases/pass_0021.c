
int printf (const char *, ...);

int a;
int b;
int c = 2;
int d;
unsigned short e;

char fn1 (int p1)
{
  return p1 ? a / p1 : a;
}

int main ()
{
  e = fn1 (c);

  /* CHANGED: declared f before the goto so it stays in scope for the jump target */
  long long f = ~(~(d | 4294967295) & ~b);

  /* CHANGED: inserted a goto statement that skips over the if-block,
     keeping the remainder of the code the same and reusing existing variables */
  goto skip;

  if (f > e)
  {
    printf ("0\n") ;
  }

skip:
  /* CHANGED: label target; reuse existing variables in a harmless way */
  f = f + e;

  return 0; 
}
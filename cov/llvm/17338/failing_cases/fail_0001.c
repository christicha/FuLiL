
int printf (const char *, ...);

int main ()
{
  long long t = -1; 
  int a = (0xFFFFFFFFLL & t) > 0;

  /* Inserted branch to reuse variables; does not alter observable output. */
  if (a == 0)
  {
    t = 0;
    a = (0xFFFFFFFFLL & t) > 0;
  }

  printf ("%d\n", a);

  return 0;
}
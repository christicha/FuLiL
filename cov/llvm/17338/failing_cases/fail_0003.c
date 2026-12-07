
int printf (const char *, ...);

int main ()
{
  long long t = -1; 
  int a;
  int i;

  /* Changed: inserted a for loop that reuses variables i and t and
     performs the same computation as before, without undefined behavior. */
  for (i = 0; i < 1; i++)
    {
      t = t + i;
      a = (0xFFFFFFFFLL & t) > 0;
    }

  printf ("%d\n", a);

  return 0;
}
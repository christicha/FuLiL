
int printf (const char *, ...);

int main ()
{
  long long t = -1; 
  int a;

  /* changed: added goto and label, moved the assignment into the body */
  goto compute;

compute:
  a = (0xFFFFFFFFLL & t) > 0;

  printf ("%d\n", a);

  return 0;
}
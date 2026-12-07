
int printf (const char *, ...);

/* added helper function */
int check_and_inc (long long *t, int *a)
{
  *a = (0xFFFFFFFFLL & *t) > 0;
  return *a;
}

int main ()
{
  long long t = -1; 
  int a = 0;

  /* changed: call helper function instead of direct assignment */
  a = check_and_inc (&t, &a);

  printf ("%d\n", a);

  return 0;
}

int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      a[b] = 0;
    }
  /* inserted a loop statement that reuses variable b without changing semantics */
  {
    int i;
    for (i = 0; i < 1; i++)
      {
        b = b; /* no-op, reuses b */
      }
  }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}
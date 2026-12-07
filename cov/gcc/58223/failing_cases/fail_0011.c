
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;

/* Added a helper function that performs the assignment a[b] = 0 and returns the value. */
int setZero (int idx)
{
  a[idx] = 0;
  return 0;
}

int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      /* Changed: replaced `a[b] = 0;` with a call to setZero(b), reusing the global b. */
      (void) setZero (b);
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}

int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;

/* New function: modifies a variable via a pointer */
void set_val (int *p, int v)
{
  *p = v;
}

int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      set_val (&a[b], 0); /* CHANGED: replaced "a[b] = 0;" with a function call */
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}
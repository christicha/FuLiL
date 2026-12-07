
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;

/* Added helper function to be invoked inside the loop body */
void reset_a (int i)
{
  a[i] = 0;
}

int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      /* Changed: replaced direct assignment `a[b] = 0;` with a function call */
      reset_a (b);
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}
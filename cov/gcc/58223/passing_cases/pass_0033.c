
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  int i; // //###@@@### ADDED: loop variable declared outside the for loop (C89-compatible)
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      if (b == 1) // //###@@@### ADDED: branch statement in the statement body
        {
          a[b] = 0;
        }
      else
        {
          a[b] = 0;
        }
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}
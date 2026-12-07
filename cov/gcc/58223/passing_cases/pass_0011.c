
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      if (b == 1) // //###@@@### CHANGED: inserted goto to skip assignment
        goto skip;
      a[b] = 0;
    skip:; // //###@@@### CHANGED: label for goto
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}
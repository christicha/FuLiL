
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  int i; // //###@@@### added declaration (replaced variable b with i in the loop)
  for (i = 0; i < 2; i++) // //###@@@### replaced b with i
    {
      a[0] = 1;
      a[i] = 0; // //###@@@### replaced b with i
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}
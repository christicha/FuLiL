
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  // changed: removed unary operator, replaced b++ with b += 1
  for (b = 0; b < 2; b += 1)
    {
      a[0] = 1;
      a[b] = 0;
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}
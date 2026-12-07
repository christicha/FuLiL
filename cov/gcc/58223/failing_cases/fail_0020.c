
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  // Changed: added a label and a goto to control the loop flow
  b = 0;
loop:
  if (b < 2)
    {
      a[0] = 1;
      a[b] = 0;
      b++;
      goto loop; // Changed: jump back to the loop condition
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}
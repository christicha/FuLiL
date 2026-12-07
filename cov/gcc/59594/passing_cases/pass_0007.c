
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];





int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      b[a + 1] = b[a];
      b[5] = 1; // //###@@@### VARIANT: replaced variable `a` with constant `5` in `b[a] = 1`; since `a` reaches 5 first, and subsequent writes overwrite the same slot while shifting still makes b[1] become 1
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}
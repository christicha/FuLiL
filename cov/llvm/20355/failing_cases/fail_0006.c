
int printf (const char *, ...);

int a[4] = { -1, 0, 0, 0 }; 
static int b;
static int c;





int
main ()
{
  for (; b < 4; b++)
    {
      short t = a[b];
      /* CHANGED: replaced variable 'c' with existing variable 't' in this assignment.
         't' is a valid existing variable; 't = t % 3' is well-defined (values are
         within short range), and there is no unsequenced access of the same object,
         so no undefined behavior. */
      a[b] = t = t % 3;
    }
  printf ("%d\n", a[0]);
  return 0;
}
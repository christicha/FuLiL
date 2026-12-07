
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 1;
volatile int *volatile_c_ptr; // //###@@@### ADDED: volatile-qualified pointer variable declaration

int
main ()
{
  int i;
  for (i = 0; i < 56; i++)
  {
    for (; a; a--)
    {
      ;
    }
  }
  int *c = &b;
  volatile_c_ptr = c; // //###@@@### ADDED: assign c to volatile pointer
  if (*volatile_c_ptr)
  {
    *c = 1 % (unsigned int) *c | 5;
  }

  printf ("%d\n", b); // //###@@@### KEEP THIS LINE

  return 0;
}
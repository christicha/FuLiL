
int a;
int b;
int *c = &a;
unsigned short d;





int
main ()
{
  unsigned int e = b;  /* changed: replaced variable 'a' with 'b' (unsigned int e = a -> unsigned int e = b) */
  *c = 1;
  if (!b)
    {
      d = e;
      *c = d | e;
    }

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}
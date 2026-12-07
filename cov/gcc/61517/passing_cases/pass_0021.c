
int a;
int b;
int *c = &a;
unsigned short d;

/* Changed: removed 'volatile' qualifier from variable 'e'
   (original: volatile unsigned int e = a; ) */
unsigned int e;

int
main ()
{
  e = a;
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
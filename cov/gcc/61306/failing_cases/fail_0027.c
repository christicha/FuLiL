
unsigned short a = -1;   /* CHANGED: added 'unsigned' modifier to variable 'a' (was 'short') */
int b;
char c;







int
main ()
{
  c = a;
  b = a | c;
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}
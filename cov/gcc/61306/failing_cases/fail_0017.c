
short a = -1;
int b;
char c;

int
main ()
{
  c = a;
  b = a | c;
  { // //###@@@### CHANGED: added a block with a goto to reuse variable a
    short d = a; // //###@@@### CHANGED: reuse a via new variable d
    if (d == 0) // //###@@@### CHANGED: goto-based control flow
      goto skip; // //###@@@### CHANGED
  }
skip: // //###@@@### CHANGED: label
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}
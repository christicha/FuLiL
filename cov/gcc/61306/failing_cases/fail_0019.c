
short a = -1;
int b;
char c;

int
main ()
{
  c = a;
  b = a | c;
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    goto fail;  // //###@@@### CHANGED: replaced abort with goto
  } // //###@@@### KEEP THIS LINE
  goto done;  // //###@@@### CHANGED: skip fail label on success
fail:  // //###@@@### CHANGED: added label
  __builtin_abort ();  // //###@@@### KEEP THIS LINE
done:  // //###@@@### CHANGED: added label
  return 0;
}
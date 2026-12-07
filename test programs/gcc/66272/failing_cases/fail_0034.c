
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;

int
main ()
{
  struct S d = { 0, 1 };

  /* Changed: replaced the for-loop with an equivalent goto-based loop,
     reusing the existing global variable b as the loop counter. */
  b = 0;
loop:
  if (b >= 2)
    goto done;
  a[b] = d;
  c = d = a[0];
  b++;
  goto loop;
done:

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}
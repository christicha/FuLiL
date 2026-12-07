
int a = 1, c = 1;
extern int b __attribute__((alias("a")));
extern int d __attribute__((alias("c")));

int main(int argc) {
  int *p, *q;
  if (argc)
    p = &c, q = &d;
  else
    p = &b, q = &d;
  /* CHANGE: unary operator on variables changed.
     The unary '*' applied to the pointer variables p and q in the store
     statements was replaced by the unary '&' (address-of) applied to the
     plain int variables c and d, followed by a dereference.
     Original target writes:  *p = 1;  *q = 2;
     Now writes:              *(&c) = 1;  *(&d) = 2;  */
  *(&c) = 1;
  *(&d) = 2;
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}
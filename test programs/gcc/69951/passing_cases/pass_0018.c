
int a = 1, c = 1;
extern int b __attribute__((alias("a")));
extern int d __attribute__((alias("c")));

int main(int argc) {
  int *p, *q;
  if (argc)
    p = &c, q = &d;
  else
    p = &b, q = &d;
  *p = 1;
  *q = 2;
  // Inserted a branch that reuses p and q, writing through them again.
  if (argc) {
    *p = 3;   // aliases a/c, still valid storage
    *q = *p;  // copies 3 into the aliased object of q
  }
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}
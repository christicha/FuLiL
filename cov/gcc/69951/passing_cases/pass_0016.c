
int a = 1, c = 1;
extern int b __attribute__((alias("a")));
extern int d __attribute__((alias("c")));

int main(int argc) {
  int *p, *q;
  if (argc)
    p = &c, q = &d;
  else
    p = &b, q = &a; // changed: q = &d -> q = &a (d aliases c, so while p == &b == &a and q == &d == &c, *q = 2 makes *p == 2; using &a instead of &d keeps *p and *q aliasing under argc==0 too, preserving the abort)
  *p = 1;
  *q = 2;
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}
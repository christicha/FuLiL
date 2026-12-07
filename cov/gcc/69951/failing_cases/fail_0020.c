
int a = 1, c = 1;
extern int b __attribute__((alias("a")));
extern int d __attribute__((alias("c")));




// Changed: inserted a goto-based loop/control flow and reused pointer variables
int main(int argc) {
  int *p, *q;
  int count = 0;
again:
  if (count == 0) {
    if (argc)
      p = &c, q = &d;
    else
      p = &b, q = &d;
    *p = 1;
    *q = 2;
    count = 1;
    goto again;
  }
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}
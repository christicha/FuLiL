
int a = 1, c = 1;
extern int b __attribute__((alias("a")));
extern int d __attribute__((alias("c")));

int main(int argc) {
  int *p, *q;
  int i; // //###@@@### added loop counter
  if (argc)
    p = &c, q = &d;
  else
    p = &b, q = &d;
  for (i = 0; i < 1; i++) { // //###@@@### inserted loop wrapping the stores
    *p = 1;
    *q = 2;
  }
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}
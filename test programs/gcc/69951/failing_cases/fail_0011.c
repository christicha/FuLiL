
int a = 1, c = 1;
extern int b __attribute__((alias("a")));
extern int d __attribute__((alias("c")));

// Added helper function that reuses variables via its parameters
static void set_via(int *x, int *y, int vx, int vy) {
  *x = vx;
  *y = vy;
}

int main(int argc) {
  int *p, *q;
  if (argc)
    p = &c, q = &d;
  else
    p = &b, q = &d;
  set_via(p, q, 1, 2); // Replaced direct assignments with a function call
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}

int a = 1, c = 1;
extern int b __attribute__((alias("a")));
extern int d __attribute__((alias("c")));

/* added helper to modify through a pointer, reusing existing variables */
static void setval(int *ptr, int v) { *ptr = v; }

int main(int argc) {
  int *p, *q;
  if (argc)
    p = &c, q = &d;
  else
    p = &b, q = &d;
  /* changed: use helper calls instead of direct assignments */
  setval(p, 1);
  setval(q, 2);
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}
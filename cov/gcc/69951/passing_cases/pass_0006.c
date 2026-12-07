
int a = 1, c = 1;
extern int b __attribute__((alias("a")));
extern int d __attribute__((alias("c")));

/* Added a noinline helper to force a side effect through alias writes */
__attribute__((noinline)) void touch(int *x, int *y) {
  *x += 1;   /* write through first pointer */
  *y += 1;   /* write through second pointer */
}

int main(int argc) {
  int *p, *q;
  if (argc)
    p = &c, q = &d;
  else
    p = &b, q = &d;
  /* Changed: replaced *p = 1; *q = 2; with a function call that reuses p and q */
  touch(p, q);
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}
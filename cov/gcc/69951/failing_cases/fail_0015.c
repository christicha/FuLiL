
int a = 1, c = 1;
extern int b __attribute__((alias("a")));
extern int d __attribute__((alias("c")));

/* Added helper function to be called in the statement body */
static void touch(int **x, int **y) {
  int *t = *x;
  *x = *y;
  *y = t;
}

int main(int argc) {
  int *p, *q;
  if (argc)
    p = &c, q = &d;
  else
    p = &b, q = &d;
  /* Changed: insert a function call in the statement body, reusing p and q */
  touch(&p, &q);
  *p = 1;
  *q = 2;
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}
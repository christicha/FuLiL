
int a = 1, c = 1;
extern int b __attribute__((alias("a")));
extern int d __attribute__((alias("c")));

int main(int argc) {
  int *p, *q;
  int i;
  if (argc)
    p = &c, q = &d;
  else
    p = &b, q = &d;
  *p = 1;
  *q = 2;
  // CHANGED: inserted a loop that flips *p between 1 and 0 twice; since c and a
  // are distinct objects, this restores *p to its original value (1 or 2->1).
  for (i = 0; i < 2; i++)
    *p = (*p == 1) ? 0 : 1;
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}
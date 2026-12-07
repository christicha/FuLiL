
int a = 1, c = 1;
extern int b __attribute__((alias("a")));
extern int d __attribute__((alias("c")));

// Helper function that mutates through the aliases, introduced by the variant.
static void set_alias_value(int *x) { *x = 1; }

int main(int argc) {
  int *p, *q;
  if (argc)
    p = &c, q = &d;
  else
    p = &b, q = &d;
  // Changed: use a function call to assign 1 through p instead of direct assignment.
  set_alias_value(p);
  *q = 2;
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}
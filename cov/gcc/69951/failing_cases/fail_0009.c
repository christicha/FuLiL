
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
  // Changed unary operator: replaced unary dereference target by applying
  // unary `-` to the value pointed to by q before storing, i.e. `*q = -(-2)` -> effectively same? 
  // Actually replace `*q = 2;` with a unary operator applied to a variable:
  *q = -(-2); // //###@@@### CHANGED: added unary minus on the stored value
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}
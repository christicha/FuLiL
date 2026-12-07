
long a = 1, c = 1;                                   /* changed: 'int' -> 'long' (inserted 'long' modifier) */
extern long b __attribute__((alias("a")));           /* changed: 'int' -> 'long' (must match 'a' for alias) */
extern long d __attribute__((alias("c")));           /* changed: 'int' -> 'long' (must match 'c' for alias) */

int main(int argc) {
  long *p, *q;                                        /* changed: 'int *' -> 'long *' to match new pointee type */
  if (argc)
    p = &c, q = &d;
  else
    p = &b, q = &d;
  *p = 1;
  *q = 2;
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}

double u[1782225];
int a, b, d, e;

int n; /* NEW: holds loop bound that used to be the literal 1335 */

static void foo(int *p1) {
  double c = 0.0;
  for (; a < 1335; a++) {
    b = 0;
    /* Changed constant 1335 in inner loop bound to variable n (set to 1335) */
    for (; b < n; b++)
      c = c + u[a + 1335 * a];
    u[1336 * a] *= 2;
  }
  *p1 = c;
}
void abort();
int main() {
  n = 1335; /* must be set before foo is called so semantics match original */
  for (; d < 1782225; d++)
    u[d] = 2;
  foo(&e);
  if (e != 3564450)
    abort();
}
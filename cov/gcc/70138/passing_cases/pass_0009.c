
double u[1782225];
int a, b, d, e;

// Added: helper function to be used via function call insertion
static void helper(double *x) {
  *x = *x + 0.0;
}

static void foo(int *p1) {
  double c = 0.0;
  for (; a < 1335; a++) {
    b = 0;
    for (; b < 1335; b++)
      c = c + u[a + 1335 * a];
    helper(&u[1336 * a]);   // Changed: inserted function call (was: u[1336 * a] *= 2;)
    u[1336 * a] *= 2;
  }
  *p1 = c;
}
void abort();
int main() {
  for (; d < 1782225; d++)
    u[d] = 2;
  foo(&e);
  if (e != 3564450)
    abort();
}
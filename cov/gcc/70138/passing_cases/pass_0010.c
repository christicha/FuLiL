
double u[1782225];
int a, b, d, e;
int N = 1335; /* CHANGE: was literal constant 1335, now variable N (same value) */

static void foo(int *p1) {
  double c = 0.0;
  for (; a < N; a++) {          /* CHANGE: 1335 -> N */
    b = 0;
    for (; b < N; b++)          /* CHANGE: 1335 -> N */
      c = c + u[a + N * a];     /* CHANGE: 1335 -> N */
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
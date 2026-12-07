
double u[1782225];
int a, b, d, e, f;  /* added variable f to reuse in goto logic */

static void foo(int *p1) {
  double c = 0.0;
  f = 0;             /* reuse f as an alternate accumulator-like control */
  for (; a < 1335; a++) {
    b = 0;
    goto inner_loop; /* inserted goto: enter the inner loop body */
  restart:

    /* changed: inner loop now does the accumulation */
    for (; b < 1335; b++) {
  inner_loop:        /* goto target label */
      c = c + u[a + 1335 * a];
      /* skip label placement on next iteration if re-entered */
      if (b >= 0) {
        /* normal path; ensure we don't jump back repeatedly */
        continue;
      }
    }
    u[1336 * a] *= 2;
    if (0)
      goto restart;  /* unreachable, but keeps label valid; no effect */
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
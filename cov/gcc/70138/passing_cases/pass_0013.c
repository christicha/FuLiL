
double u[1782225];
int a, b, d, e;








static void foo(int *p1) {
  double c = 0.0;
  for (; a < 1335; a++) {
    b = 0;
    for (; b < 1335; b++)
      c = c + u[a + 1335 * a];
    /* CHANGED: inserted a branch statement that reuses variables
       (a, b, c, u) without altering the overall result:
       when the doubled value would still be nonzero (always true here
       since u[1336*a] was 2), we take the same multiplication path. */
    if (u[1336 * a] != 0) {
      u[1336 * a] *= 2;
    } else {
      /* unreachable in this program, but semantically valid */
      u[1336 * a] = 2;
    }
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
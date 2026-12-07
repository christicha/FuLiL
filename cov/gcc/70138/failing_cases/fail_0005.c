
double u[1782225];
int a, b, d, e;








static void foo(int *p1) {
  double c = 0.0;
  for (; a < 1335; a++) {
    b = 0;
    for (; b < 1335; b++)
      c = c + u[a + 1335 * a];
    /* CHANGED: inserted an if-statement that conditionally doubles
       the element, reusing existing variables. The condition is
       always true here, so the behavior is unchanged. */
    if (a < 1335)
      u[1336 * a] *= 2;
    else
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
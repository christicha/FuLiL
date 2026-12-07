
double u[1782225];
int a, b, d, e;

/* Changed: foo now takes an int by value and returns the sum,
   because the unary '&' operator was removed from the call site,
   so we can no longer pass e's address. */
static double foo(int p1) {
  double c = 0.0;
  for (; a < 1335; a++) {
    b = 0;
    for (; b < 1335; b++)
      c = c + u[a + 1335 * a];
    u[1336 * a] *= 2;
  }
  return c;
}
void abort();
int main() {
  for (; d < 1782225; d++)
    u[d] = 2;
  e = (int)foo(e); /* Changed: unary '&' removed; result stored back into e */
  if (e != 3564450)
    abort();
}
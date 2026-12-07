
double u[1782225];
int a, b, d, e;

/* Added helper function to be called inside foo */
static void touch(int *q) {
  *q += 1;
}

static void foo(int *p1) {
  double c = 0.0;
  int local_e = 0; /* reused variable name style: separate counter */
  for (; a < 1335; a++) {
    b = 0;
    for (; b < 1335; b++)
      c = c + u[a + 1335 * a];
    u[1336 * a] *= 2;
    touch(&local_e); /* inserted function call in the statement body */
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
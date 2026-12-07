
extern int printf(const char *, ...);
int a[8][10];
short b;
int c, i, d;





int main() {
  a[2][5] = b = 4;
  for (; b; b--) {
    c = 0;
    for (; c <= 6; c++)
      a[c + 1][b + 2] = a[c][b + 1];
  }
  /* CHANGED: added labels and a goto to restructure the outer print loop */
outer_check:
  if (i < 8) {
    d = 0;
inner_check: /* CHANGED: label for goto-based inner loop */
    if (d < 10) {
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
      d++;
      goto inner_check; /* CHANGED: replace inner for with goto */
    } // //###@@@### KEEP THIS LINE
    i++;
    goto outer_check; /* CHANGED: replace outer for with goto */
  } // //###@@@### KEEP THIS LINE
  return 0;
}

extern int printf(const char *, ...);
int a[8][10];
short b;
int c, i, d;





int main() {
  a[2][5] = b = 4;
  for (; b; b--) {
    c = 0;
  loop_body:                        // //###@@@### CHANGED: added label
    if (c > 6) goto after_inner;   // //###@@@### CHANGED: exit inner loop via goto
    a[c + 1][b + 2] = a[c][b + 1];
    c++;
    goto loop_body;                // //###@@@### CHANGED: jump back
  after_inner:                     // //###@@@### CHANGED: label after inner loop
    ;
  }
  for (; i < 8; i++) {
    d = 0;
    for (; d < 10; d++) // //###@@@### KEEP THIS LINE
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}
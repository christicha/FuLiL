
int a = 2;
int b = 1;
int c = 1;
int d;




int main ()
{
  /* Inserted an if-branch that reuses variables a, b, c, d without changing
     the original observable behavior; branch body leaves results equivalent. */
  if (b && a) {
    /* harmless re-use of variables inside the branch */
    int tmp = a + b + c;
    d = tmp - tmp; /* d temporarily 0, later overwritten by original statement */
  }
  else {
    c = c; /* no-op re-use to avoid unused branch */
  }

  d = ~(-(c && (b && ~0)) & 2);
  c = c / (~(~0 / a) - d);
  return 0; 
}
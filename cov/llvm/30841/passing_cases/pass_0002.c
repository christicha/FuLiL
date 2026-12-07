
int printf (const char *, ...);

unsigned a;
volatile short b;
unsigned long long c;




int main ()
{ 
  int d = ~(~5UL & c) % 6;  /* changed constant 5 to 6 in modulo operation */
  5 % (d | 1) || b;
  int e = ~((d | 5LL) % 7 + (~0 | a));
  printf ("%d\n", e);
  return 0;
}
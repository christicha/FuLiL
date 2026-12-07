
int printf (const char *, ...);

unsigned a;
volatile short b;
unsigned long long c;




int main ()
{ 
  int d = ~(~5UL & c) % 5;
  5 % (d | 1) || b;
  /* removed unary operator on variable a: was (~0 | a), now (0 | a) */
  int e = ~((d | 5LL) % 7 + (0 | a));
  printf ("%d\n", e);
  return 0;
}
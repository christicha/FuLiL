
unsigned short a;
int b;
int c;
int d;  /* added variable to hold the loop start value */

short fn1 (unsigned short e)
{ 
  return e ? a % e : 0;
}

int main ()
{ 
  d = -20;  /* replaced constant -20 with variable d (initialized to same value) */
  for (c = d; c; c++)  /* changed: constant -20 replaced with variable d */
  {
    b |= fn1 (c);
  }
  return 0;
}
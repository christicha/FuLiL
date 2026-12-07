
unsigned short a;
int b;
int c;

short fn1 (unsigned short e)
{ 
  /* CHANGED: inserted a while loop in the statement body that
     reuses variable a and mutates it, so fn1 no longer returns
     just (a % e) but a value based on repeated accumulation. */
  unsigned short i = e;
  while (i > 0)
  {
    a += i;          /* reuses a; keeps behavior defined (unsigned wraps) */
    i--;
  }
  return e ? a % e : 0;
}

int main ()
{ 
  for (c = -20; c; c++)
  {
    b |= fn1 (c);
  }
  return 0;
}
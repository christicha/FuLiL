
unsigned short a;
int b;
int c;

short fn1 (unsigned short e)
{ 
  return e ? a % e : 0;
}

int main ()
{ 
  // changed: loop variable replaced from c to b (c is still used elsewhere, b is a valid existing int variable)
  for (b = -20; b; b++)
  {
    b |= fn1 (c);
  }
  return 0;
}
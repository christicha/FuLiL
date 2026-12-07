
unsigned short a;
int b;
int c;





short fn1 (unsigned short e)
{ 
  return e ? a % e : 0;
}

int main ()
{ 
  // changed loop variable from c to b
  for (b = -20; b; b++)
  {
    c |= fn1 (b);
  }
  return 0;
}
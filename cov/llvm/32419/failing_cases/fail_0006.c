
unsigned short a;
int b;
int c;





int fn1 (unsigned short e)   // Changed: removed 'short' modifier from fn1's return type
{ 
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
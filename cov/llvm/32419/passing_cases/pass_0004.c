
unsigned short a;
int b;
int c;





short fn1 (unsigned short e)
{ 
  return e ? a % e : 0;
}

int main ()
{ 
  for (c = -21; c; c++)  // changed constant from -20 to -21
  {
    b |= fn1 (c);
  }
  return 0;
}
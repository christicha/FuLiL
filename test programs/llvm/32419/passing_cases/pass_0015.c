
unsigned short a;
int b;
int c;





short fn1 (unsigned short e)
{ 
  return e ? a % e : 0;
}

int main ()
{ 
  for (c = -20; c; c++)
  {
    // Added an inner loop that reuses the variable b and repeatedly applies fn1
    int i;
    for (i = 0; i < 3; i++)
    {
      b |= fn1 (c);
    }
  }
  return 0;
}
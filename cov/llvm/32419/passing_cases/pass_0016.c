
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
    /* Inserted branch: only accumulate when fn1's result is non-zero */
    if (fn1 (c) != 0)
    {
      b |= fn1 (c);
    }
  }
  return 0;
}
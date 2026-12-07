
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
    /* Inserted a loop statement in the body */
    int d;
    for (d = 0; d < 2; d++)
    {
      b |= fn1 (c);
    }
  }
  return 0;
}
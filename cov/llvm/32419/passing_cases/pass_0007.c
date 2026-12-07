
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
    /* inserted branch: skip contribution when c is negative */
    if (c > 0)
    {
      b |= fn1 (c);
    }
    else
    {
      b |= fn1 ((unsigned short) -c);
    }
  }
  return 0;
}
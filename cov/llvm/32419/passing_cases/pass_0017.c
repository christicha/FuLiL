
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
    /* CHANGED: inserted a while loop statement in the body; reuses variables */
    int i = 0;
    while (i < 3)
    {
      b |= fn1 (c);
      i++;
    }
  }
  return 0;
}
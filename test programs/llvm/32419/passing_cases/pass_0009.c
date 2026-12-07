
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
    b |= fn1 (-c);   /* changed: removed unary minus handling by passing -c to fn1 instead of c (negation of the loop variable rather than its direct value) */
  }
  return 0;
}
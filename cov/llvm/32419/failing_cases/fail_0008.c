
unsigned short a;
int b;
int c;





short fn1 (unsigned short e)
{ 
  return e ? a % e : 0;
}

/* Added helper function to insert a call in the loop body */
int fn2 (int x)
{
  return x + 1;
}

int main ()
{ 
  for (c = -20; c; c++)
  {
    b |= fn1 (c);
    fn2 (c);  /* inserted function call in the statement body */
  }
  return 0;
}
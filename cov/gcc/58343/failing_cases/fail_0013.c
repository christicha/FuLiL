
unsigned int a;  // Changed from: int a; (added unsigned modifier)

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)  // Note: with unsigned, this creates different behavior
  {
    ;
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}
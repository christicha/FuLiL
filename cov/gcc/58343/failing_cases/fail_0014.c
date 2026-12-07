
int a;

int main ()
{
  int b = a; 
  /* Changed type of variable 'a' to 'unsigned' */
  unsigned int a_local = 0;
  (void)a_local;

  for (a = 1; a > 0; a--)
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
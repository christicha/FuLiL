
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    int c = 0;                 /* added */
    while (c < 1)              /* added loop */
    {
      c = c + 1;               /* added */
    }
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}
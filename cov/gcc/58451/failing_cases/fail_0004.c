
int *a[2];
int b;
int c;
int d;
int e;





void foo ()
{
  for (b = 1; b >= 0; b--)
  {  
    /* CHANGE: originally the condition was "if (!e)" with a unary operator;
       the unary operator has been removed, so now it is "if (e)". */
    if (e)
    {
      a[b] = 0;
      c = d = 0;
    }
  }
}

int main ()
{
  return 0;
}
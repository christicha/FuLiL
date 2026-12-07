
int *a[2];
int b;
int c;
int d;
int e;





void foo ()
{
  for (b = 1; b >= 0; b--)
  {  
    if (e)
    {
      a[b] = 0;
      c = d = 0;
      goto next; /* inserted goto: skip the iteration remainder explicitly */
    }
    if (0)
    {
      next: ;  /* label target reached via goto */
    }
  }
}
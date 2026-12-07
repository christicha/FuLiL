
int a;

/* Added: helper that mutates state (non-trivial effect) */
void bump(int *p)
{
  if (*p != 0)
    (*p) = (*p) - 1;   /* decrement only when nonzero: avoids wrap/UB issues */
}

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    bump(&b);          /* CHANGED: inserted function call in statement body */
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}
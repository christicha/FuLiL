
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
    /* New branch inserted: only accumulate when the low bit of the
       absolute value of c is set, otherwise leave b unchanged. */
    if ((c < 0 ? -c : c) & 1)
      b |= fn1 (c);
  }
  return 0;
}
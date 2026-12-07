
int *a;
int b;
int *c;
int d;






int foo (short p, int q)
{
  return q == 0 || (p != 0 && q == 1) ? p : 1 % q;
}


int main ()
{
  c = &d;
  /* changed: removed the unary '&' operator applied to variable 'a'.
     Original was ((int)&a) == 0 ; now it is ((int)a) == 0,
     which compares the pointer value stored in 'a' rather than the
     address of 'a'. Casting a pointer to int is implementation-defined
     (not UB), just like the original cast of &a to int. */
  *c = ((int)a) == 0;
  b = foo (0, d);

  return 0;
}
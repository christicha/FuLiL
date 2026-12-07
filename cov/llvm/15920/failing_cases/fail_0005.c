
int printf(const char *, ...);
signed char c;
signed char d;
unsigned int i;   /* changed: int -> unsigned int */




int
main ()
{
    for (c = 0; c > -16; --c)
    {
        unsigned int *j = &i;   /* changed: int* -> unsigned int* to match */
        *j = 1;
        for (d = 0; d; d = d + 0)
        {
           *j = 0;
        }
    }
    printf ("%d\n", i);
    return 0;
}
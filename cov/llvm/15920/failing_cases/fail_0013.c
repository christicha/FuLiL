
int printf(const char *, ...);
signed char c;
signed char d;
int i;




int
main ()
{
    for (c = 0; c > -16; --c)
    {
        int *j = &i;
        *j = (signed char)-c; /* changed: unary minus applied to variable c instead of constant 1 */
        for (d = 0; d; d = d + 0)
        {
           *j = 0;
        }
    }
    printf ("%d\n", i);
    return 0;
}
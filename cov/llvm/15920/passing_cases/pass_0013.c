
int printf(const char *, ...);
signed char c;
signed char d;
int i;






int
main ()
{
    /* Changed: outer loop condition from 'c > -16' to 'c < -16' (replaced '>' with '<') */
    for (c = 0; c < -16; --c)
    {
        int *j = &i;
        *j = 1;
        for (d = 0; d; d = d + 0)
        {
           *j = 0;
        }
    }
    printf ("%d\n", i);
    return 0;
}
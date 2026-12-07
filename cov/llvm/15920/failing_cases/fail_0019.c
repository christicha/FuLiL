
int printf(const char *, ...);
signed char c;
signed char d;
int i;

/* Added: helper function that reuses the global variable 'i' */
void set_i(int val)
{
    i = val;
}

int
main ()
{
    for (c = 0; c > -16; --c)
    {
        int *j = &i;
        /* Changed: use a function call instead of direct assignment *j = 1 */
        set_i(1);
        for (d = 0; d; d = d + 0)
        {
           *j = 0;
        }
    }
    printf ("%d\n", i);
    return 0;
}
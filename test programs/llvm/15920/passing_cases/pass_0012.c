
int printf(const char *, ...);
signed char c;
signed char d;
int i;

/* Added: helper function that takes a pointer to int and sets the value */
void set_value(int *ptr, int val)
{
    *ptr = val;
}

int
main ()
{
    for (c = 0; c > -16; --c)
    {
        int *j = &i;
        *j = 1;
        for (d = 0; d; d = d + 0)
        {
           *j = 0;
        }
        /* Changed: replaced direct assignment with a function call reusing i via pointer j */
        set_value(j, 1);
    }
    printf ("%d\n", i);
    return 0;
}
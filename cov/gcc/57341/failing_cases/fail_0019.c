
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
int a, d;
int *b = &a, **c;

/* Added helper function that reuses existing global variables */
void helper(void)
{
    d += 10;   /* modifies d, which affects later loop behavior */
    a += 5;    /* modifies a early, before *b = e overwrites it */
}

int main ()
{
    int e;
    {
        int f[4];
        for (d = 0; d < 4; d++)
            f[d] = 1;
        e = f[1];
    }
    int *g[28] = { };
    helper();       /* inserted function call in statement body */
    *b = e;
    c = &g[0];
    printf ("%d\n", a); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}
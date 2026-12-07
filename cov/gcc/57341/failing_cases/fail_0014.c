
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
int a, d;
int *b = &a, **c;






int main ()
{
    int e = 0;
    {
        int f[4];
        for (d = 0; d < 4; d++)
            f[d] = 1;
        /* changed: wrap the read of f[1] in a branch that reuses d as condition */
        if (d == 4)
            e = f[1];
        else
            e = f[0];
    }
    int *g[28] = { };
    *b = e;
    c = &g[0];
    printf ("%d\n", a); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}
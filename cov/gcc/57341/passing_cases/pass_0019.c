
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
int a, d;
int *b = &a, **c;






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
    *b = e;
    c = &g[0];
    /* === CHANGED: added an if-branch in the statement body, reusing existing variables === */
    if (e < 0)
        a = e + 1; /* dead branch for e==1, but keeps program well-defined */
    /* === END CHANGE === */
    printf ("%d\n", a); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}
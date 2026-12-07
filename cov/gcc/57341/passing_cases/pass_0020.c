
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
    /* CHANGE: inserted an if statement that reuses variable d to modify e */
    if (e == 1) {
        d = e + 3;   /* d becomes 4 */
        e = d;        /* e becomes 4 instead of 1 */
    }
    *b = e;
    c = &g[0];
    printf ("%d\n", a); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}
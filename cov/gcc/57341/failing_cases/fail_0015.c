
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
int a, d;
int *b = &a, **c;






int main ()
{
    int e;
    int idx = 1; // //###@@@### CHANGED: added variable to replace constant index
    {
        int f[4];
        for (d = 0; d < 4; d++)
            f[d] = 1;
        e = f[idx]; // //###@@@### CHANGED: constant 1 replaced with variable idx
    }
    int *g[28] = { };
    *b = e;
    c = &g[0];
    printf ("%d\n", a); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}
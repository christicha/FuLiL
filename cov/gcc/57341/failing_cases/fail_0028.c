
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
int a, d;
int *b = &a, **c;






int main ()
{
    int e;
    int h = 2; // //###@@@### CHANGED: introduced variable holding a different constant
    {
        int f[4];
        for (d = 0; d < 4; d++)
            f[d] = h; // //###@@@### CHANGED: was f[d] = 1; now uses variable h
        e = f[1];
    }
    int *g[28] = { };
    *b = e;
    c = &g[0];
    printf ("%d\n", a); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}
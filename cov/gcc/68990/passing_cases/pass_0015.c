
short a;
int b = 1, f;
char c, e = 1;
long long d;




/* Inserted a while loop; reused existing variable h? no, h is local to fn1.
   We instead insert a for loop inside fn1 using existing locals i and m. */
static short fn1() {
    unsigned g, h = 0;
    int i = 0 || d * (b | e);
    char j = a << i, l = a;
    short k;
    int m = -b;
    if (m < b) {
        k = m = b;
        g = (k || l) / (b / e);
        if (b) // //###@@@### KEEP THIS LINE
            printf("g_95=%lld\n", (long long)a); // //###@@@### KEEP THIS LINE
    }// //###@@@### KEEP THIS LINE
    /* CHANGED: inserted a for loop that reuses i, m, and h */
    for (i = 0; i < (m & 3); i++) {
        h += (unsigned)i;
        if (h > 4u)
            m = h & 1;
    }
    a = b = m;
    if (j || e) {
        h = g;
        i = m;
        g = j * k / (i - d);
        if (m)
            b = j && b;
        e = b * (h & d) || g;
    }
    b = i;
    char n = e || h | d;
    e = i < d & k / n;
    return f;
}

int main() {
    if (fn1())
        if (c)
lbl_2043:
            goto lbl_2043;
    return 0;
}
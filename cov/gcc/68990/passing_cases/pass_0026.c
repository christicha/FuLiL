
short a;
int b = 1, f;
char c, e = 1;
long long d;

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
    a = b = m;
    // CHANGED: Inserted goto statement that jumps to a label, then falls through
    if (j || e) {
        h = g;
        i = m;
        if (i != 0)  // CHANGED: Added a guard to avoid infinite loop
            goto skip_block;  // CHANGED: goto statement inserted
        g = j * k / (i - d);
        if (m)
            b = j && b;
        e = b * (h & d) || g;
        skip_block:;  // CHANGED: label target for goto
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
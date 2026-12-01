#include <stdio.h>
#include <stdlib.h>

typedef int (*op_fn)(int);

static int add_bias(int x) {
    return x + 13;
}

static int scale_val(int x) {
    return (x * 7) - 3;
}

static int countdown_sum(int n, int acc) {
    if (n <= 0) {
        return acc;
    }
    return countdown_sum(n - 1, acc + add_bias(n));
}

int main(int argc, char **argv) {
    int n = (argc > 1) ? atoi(argv[1]) : 8;
    if (n < 0) {
        n = -n;
    }
    if (n > 20) {
        n = 12;
    }

    op_fn fn = (n % 2 == 0) ? scale_val : add_bias;
    int rec = countdown_sum(n, 0);
    int ptr_res = fn(rec);

    printf("function_calls result: %d\n", ptr_res);
    return 0;
}

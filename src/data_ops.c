#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct StatsSummary {
    int sum;
    int min_val;
    int max_val;
};

int main(int argc, char **argv) {
    int base = (argc > 1) ? atoi(argv[1]) : 6;
    int unused_local = base * 999; /* intentionally unused to observe dead/unused handling */
    (void)unused_local;

    int arr[16];
    for (int i = 0; i < 16; i++) {
        arr[i] = (base + i * 2) - 5;
    }

    int *p = arr;
    struct StatsSummary current;
    current.sum = 0;
    current.min_val = *p;
    current.max_val = *p;

    for (int i = 0; i < 16; i++) {
        int v = *(p + i);
        current.sum += v;
        if (v < current.min_val) {
            current.min_val = v;
        }
        if (v > current.max_val) {
            current.max_val = v;
        }
    }

    struct StatsSummary copied;
    memcpy(&copied, &current, sizeof(struct StatsSummary));

    printf("data_ops sum=%d min=%d max=%d\n", copied.sum, copied.min_val, copied.max_val);
    return 0;
}

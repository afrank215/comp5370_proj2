#include <stdio.h>
#include <stdlib.h>

static int classify_mode(int x) {
    switch (x % 6) {
        case 0:  return x + 11;
        case 1:  return x * 3 - 5;
        case 2:  return (x > 10) ? (x * 2) : (x + 7);
        case 3:  return x ^ 0x5A;
        case 4:  return (x % 2 == 0) ? (x / 2 + 19) : (x * 5 + 1);
        default: return x - 13;
    }
}

int main(int argc, char **argv) {
    int seed = (argc > 1) ? atoi(argv[1]) : 17;
    int total = 0;

    for (int i = 0; i < 16; i++) {
        int val = classify_mode(seed + i * 3);
        if (val < 0) {
            total -= val;
        } else if (val % 4 == 0) {
            total += val * 2;
        } else {
            total += val;
        }
    }

    int countdown = (seed % 7) + 3;
    while (countdown > 0) {
        total += countdown * 5;
        countdown--;
    }

    printf("control_flow result: %d\n", total);
    return 0;
}

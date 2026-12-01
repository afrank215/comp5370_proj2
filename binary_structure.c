#include <stdio.h>
#include <stdlib.h>

static int g_initialized = 42;
static int g_uninitialized;
static const char *g_tag = "BIN_STRUCT_CHECK";
static const int g_lut[6] = {3, 9, 15, 21, 27, 33};

static int __attribute__((unused)) dead_unused_helper(int x) {
    return (x * 12345) ^ 0xDEADBEEF;
}

int main(int argc, char **argv) {
    int offset = (argc > 1) ? atoi(argv[1]) : 4;
    int idx = (offset < 0 ? -offset : offset) % 6;

    g_uninitialized += offset + g_lut[idx];
    int out = g_initialized + g_uninitialized;

    printf("%s -> %d\n", g_tag, out);
    return 0;
}

#include "stack.h"

int stair_ways(int n) {
    if (n <= 1) {
        return 1;
    }
    return stair_ways(n - 1) + stair_ways(n - 2);
}

int stair_ways_fast(int n) {
    if (n <= 1) {
        return 1;
    }
    int before = 1;
    int current = 1;
    for (int i = 2; i <= n; ++i) {
        int next = before + current;
        before = current;
        current = next;
    }
    return current;
}

int update_tasks(TaskStack *s, int done, const int next[], int n) {
    return -2;
}

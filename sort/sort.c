#include "sort.h"
#include <stdlib.h>

void shuffle(int arr[], int n) {
    for (int i = n - 1; i > 0; --i) {
        int j = rand() % (i + 1);
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}

int draw_order(const int y[], int n, int order[]) {
    return -2;
}

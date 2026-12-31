#include "linked_list.h"
#include <limits.h>
#include <stdlib.h>

int init_cover(ChapterMenu *menu, const int order[], int n) {
    if (menu == NULL || n < 0 || n > CHAPTERS || (n > 0 && order == NULL)) {
        return -1;
    }
    if (n == 0) {
        menu->current = NULL;
        return -1;
    }
    for (int i = 0; i < n; ++i) {
        int id = order[i];
        if (id < 0 || id >= CHAPTERS) {
            menu->current = NULL;
            return -1;
        }
        for (int j = 0; j < i; ++j) {
            if (order[j] == id) {
                menu->current = NULL;
                return -1;
            }
        }
    }
    for (int i = 0; i < n; ++i) {
        int id = order[i];
        Chapter *node = &menu->nodes[id];
        node->id = id;
        node->prev = &menu->nodes[order[(i + n - 1) % n]];
        node->next = &menu->nodes[order[(i + 1) % n]];
    }
    menu->current = &menu->nodes[order[0]];
    return order[0];
}

int move_cover(ChapterMenu *menu, RingOp direction) {
    if (menu == NULL || menu->current == NULL) {
        return -1;
    }
    if (direction == LEFT) {
        menu->current = menu->current->prev;
    } else if (direction == RIGHT) {
        menu->current = menu->current->next;
    } else {
        return -1;
    }
    return menu->current->id;
}

int bag_add(BagNode *head, int itemId, int quantity) {
    if (head == NULL || itemId < 0 || quantity <= 0) {
        return 0;
    }
    BagNode *tail = head;
    for (BagNode *node = head->next; node != NULL; node = node->next) {
        if (node->itemId == itemId) {
            if (quantity > INT_MAX - node->quantity) {
                return 0;
            }
            node->quantity += quantity;
            return 1;
        }
        tail = node;
    }
    BagNode *node = malloc(sizeof *node);
    if (node == NULL) {
        return 0;
    }
    node->itemId = itemId;
    node->quantity = quantity;
    node->next = NULL;
    tail->next = node;
    return 1;
}

int bag_consume(BagNode *head, int itemId, int quantity) {
    if (head == NULL || itemId < 0 || quantity <= 0) {
        return 0;
    }
    BagNode *prev = head;
    for (BagNode *node = head->next; node != NULL; node = node->next) {
        if (node->itemId == itemId) {
            if (node->quantity < quantity) {
                return 0;
            }
            if (node->quantity == quantity) {
                prev->next = node->next;
                free(node);
            } else {
                node->quantity -= quantity;
            }
            return 1;
        }
        prev = node;
    }
    return 0;
}

int save_game(SaveSlot *slot, const GameState *current) {
    return -2;
}

int merge_cues(Cue pool[], int action, int sound) {
    return -2;
}

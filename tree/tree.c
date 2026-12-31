#include "tree.h"

static bool mirror(const TreeNode *left, const TreeNode *right) {
    if (left == NULL || right == NULL) {
        return left == right;
    }
    if (left->value != right->value) {
        return false;
    }
    return mirror(left->left, right->right) && mirror(left->right, right->left);
}

bool is_symmetric(TreeNode *root) {
    return root == NULL || mirror(root->left, root->right);
}

int make_plan(const Recipe recipes[], int recipe_count,
              const Item inventory[], int item_count,
              int target, int quantity, CraftPlan *plan) {
    return -2;
}

int max_batch(const Recipe recipes[], int recipe_count,
              const Item inventory[], int item_count, int target, int limit) {
    return -2;
}

int auto_plan(const Formula recipes[], int recipe_count,
              const Item inventory[], int item_count, int target, int out[AUTO_STEPS]) {
    return -2;
}

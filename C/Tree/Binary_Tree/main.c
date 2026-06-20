#include "include/Binary_Tree.h"

static void freeNodes(Node *node) {
    if (node == NULL) {
        return;
    }
    freeNodes(node->left);
    freeNodes(node->right);
    free(node);
}

int main(void) {
    TREE tree;
    initTREE(&tree);
    insert(&tree, 1);
    insert(&tree, 2);
    insert(&tree, 3);
    insert(&tree, 4);

    printf("In-order traversal: ");
    inOrder(&tree);
    printf("Size: %d\n", TREE_Size(&tree));
    printf("Search for 3: %s\n", search(&tree, 3) != NULL ? "found" : "not found");

    freeNodes(tree.root);
    return 0;
}

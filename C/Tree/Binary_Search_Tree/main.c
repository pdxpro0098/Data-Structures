#include "include/BST.h"

static void freeNodes(Node *node) {
    if (node == NULL) {
        return;
    }
    freeNodes(node->left);
    freeNodes(node->right);
    free(node);
}

int main(void) {
    BST tree;
    initBST(&tree);
    insert(&tree, 8);
    insert(&tree, 4);
    insert(&tree, 12);
    insert(&tree, 2);
    insert(&tree, 6);

    printf("In-order traversal: ");
    inOrder(&tree);
    printf("\nSize: %d\n", BST_Size(&tree));
    printf("Search for 6: %s\n", search(&tree, 6) != NULL ? "found" : "not found");

    freeNodes(tree.root);
    return 0;
}

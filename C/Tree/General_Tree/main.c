#include "include/General_Tree.h"

int main(void) {
    TREE tree;
    initTree(&tree);
    tree.root = createNode(1);
    addChild(tree.root, 2);
    addChild(tree.root, 3);
    addChild(tree.root->firstChild, 4);

    printf("General tree:\n");
    printTree(&tree);
    freeTree(tree.root);
    return 0;
}

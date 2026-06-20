#include "include/SLL.h"

int main() {

  List *l = malloc(sizeof(List));
  List_init(l);
  insertHead(l, 1);
  insertHead(l, 2);
  insertHead(l, 3);
  insertHead(l, 4);
  insertHead(l, 5);
  printList(l);
}

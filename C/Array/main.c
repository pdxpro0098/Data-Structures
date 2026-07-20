#include "include/Array.h"

int main()
{
    ARRAY *a = (ARRAY *)malloc(sizeof(ARRAY));
    ARRAY_init(a);
    insert_front(a, 1);
    insert_back(a, 2);
    insert_At(a, 10, 3);
    ARRAY_Print(a);
    return 0;
}

#include "include/Array.h"

int main(void) {
    ARRAY *array = malloc(sizeof(*array));
    if (array == NULL) {
        return 1;
    }

    ARRAY_init(array);
    insert_back(array, 3);
    insert_front(array, 1);
    insert_At(array, 1, 2);
    ARRAY_SortASC(array);
    printf("Sorted array: ");
    ARRAY_Print(array);
    printf("\nSum: %d\n", ARRAY_Sum(array));

    ARRAY_free(array);
    return 0;
}

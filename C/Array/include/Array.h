#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *array;
    int capacity;
    int length;
} ARRAY;

void ARRAY_init(ARRAY *);
int ARRAY_Size(ARRAY *);
void insert_back(ARRAY *, int value);
void insert_front(ARRAY *, int value);
void delete_back(ARRAY *);
void delete_front(ARRAY *);
int insert_At(ARRAY *, int index, int value);
int delete_At(ARRAY *, int index);
void ARRAY_empty(ARRAY *);
void ARRAY_free(ARRAY *);

void ARRAY_Print(ARRAY *);
void ARRAY_Reverse(ARRAY *);
void ARRAY_SortASC(ARRAY *);
void ARRAY_SortDES(ARRAY *);
int ARRAY_Maximum(ARRAY *);
int ARRAY_Minimum(ARRAY *);
int ARRAY_Sum(ARRAY *);
int ARRAY_Product(ARRAY *);

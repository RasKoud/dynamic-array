#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H

#include <stddef.h>

typedef struct
{
    int *data;
    size_t count;
    size_t capacity;
} DynamicArray;

void array_init(DynamicArray *arr);

int array_reserve(DynamicArray *arr, size_t capacity);

int array_push(DynamicArray *arr, int value);

int array_get(DynamicArray *arr, size_t index, int *value);

int array_set(DynamicArray *arr, size_t index, int value);

int array_pop(DynamicArray *arr, int *value);

void array_free(DynamicArray *arr);

#endif
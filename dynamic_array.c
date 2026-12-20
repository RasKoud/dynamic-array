#include "dynamic_array.h"
#include <stdlib.h>
#include <stdint.h>

void array_init(DynamicArray *arr)
{
    arr->data = NULL;
    arr->count = 0;
    arr->capacity = 0;
}

int array_reserve(DynamicArray *arr, size_t capacity)
{
    if (capacity <= arr->capacity)
        return 0;
    if (capacity > SIZE_MAX / sizeof(int))
        return -1;

    int *tmp = realloc(arr->data, capacity * sizeof(int));

    if (tmp == NULL)
        return -1;

    arr->data = tmp;
    arr->capacity = capacity;

    return 0;
}

int array_push(DynamicArray *arr, int value)
{
    if (arr->capacity == 0)
    {
        if (array_reserve(arr, 4) == -1)
            return -1;
    }
    else if (arr->capacity == arr->count)
    {
        if (SIZE_MAX / sizeof *arr->data / 2 < arr->capacity)
            return -1;

        if (array_reserve(arr, arr->capacity * 2) == -1)
            return -1;
    }

    *(arr->data + arr->count) = value;
    arr->count++;

    return 0;
}

int array_get(DynamicArray *arr, size_t index, int *value)
{
    if (index >= arr->count)
        return -1;
    if (value == NULL)
        return -1;

    *value = *(arr->data + index);

    return 0;
}

int array_set(DynamicArray *arr, size_t index, int value)
{
    if (index >= arr->count)
        return -1;
    *(arr->data + index) = value;

    return 0;
}

int array_pop(DynamicArray *arr, int *value)
{
    if (arr->count == 0)
        return -1;
    if (value == NULL)
        return -1;
    *value = *(arr->data + arr->count - 1);
    arr->count--;

    return 0;
}

void array_free(DynamicArray *arr)
{
    free(arr->data);
    array_init(arr);
}
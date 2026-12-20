#include "dynamic_array.h"
#include <stdlib.h>
#include <assert.h>

int main(void)
{
    DynamicArray arr;
    array_init(&arr);
    if (array_push(&arr, 42) == -1)
    {
        array_free(&arr);
        return EXIT_FAILURE;
    }
    if (array_push(&arr, 17) == -1)
    {
        array_free(&arr);
        return EXIT_FAILURE;
    }
    if (array_push(&arr, 99) == -1)
    {
        array_free(&arr);
        return EXIT_FAILURE;
    }
    if (array_push(&arr, 20) == -1)
    {
        array_free(&arr);
        return EXIT_FAILURE;
    }
    if (array_push(&arr, 88) == -1)
    {
        array_free(&arr);
        return EXIT_FAILURE;
    }

    assert(arr.capacity == 8);
    assert(arr.count == 5);

    int expected[] = {42, 17, 99, 20, 88};
    for (size_t i = 0; i < 5; i++)
    {
        assert(*(arr.data + i) == expected[i]);
    }

    array_free(&arr);

    return EXIT_SUCCESS;
}
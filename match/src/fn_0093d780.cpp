#include "game.h"

void sift_heap(u32 *items, s32 start, s32 last, s16 *keys)
{
    u32 *arr;
    s16 *table;
    u32 saved;
    u32 ptr_a;
    u32 ptr_b;
    s32 val_a;
    s32 val_b;
    s16 key_a;
    s16 key_b;
    arr = items;
    table = keys;
    s32 i = start;
    s32 j = i + i + 1;
    while (j <= last) {
        s32 m = j + 1;
        if (m <= last) {
            ptr_a = arr[m];
            ptr_b = arr[j];
            val_a = *(s16 *)ptr_a;
            val_b = *(s16 *)ptr_b;
            key_a = table[val_a];
            key_b = table[val_b];
            if (key_a > key_b) {
                j = m;
            }
        }
        saved = arr[i];
        arr[i] = arr[j];
        arr[j] = saved;
        i = j;
        j = j + j + 1;
    }
    s32 p = i - 1 >> 1;
    while (p >= start && p != i) {
        ptr_a = arr[p];
        ptr_b = arr[i];
        val_a = *(s16 *)ptr_a;
        val_b = *(s16 *)ptr_b;
        key_a = table[val_a];
        key_b = table[val_b];
        if (key_a > key_b) {
            break;
        }
        saved = arr[i];
        arr[i] = arr[p];
        arr[p] = saved;
        i = p;
        p = p - 1 >> 1;
    }
}

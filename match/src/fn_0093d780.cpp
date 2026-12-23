#include "match.h"


void fn_0093d780(u32 *arg1, s32 arg2, s32 arg3, s16 *arg4)
{
    u32 *arr;
    s16 *table;
    s32 i;
    s32 j;
    s32 m;
    s32 p;
    u32 saved;
    u32 ptr_a;
    u32 ptr_b;
    s32 val_a;
    s32 val_b;
    s16 key_a;
    s16 key_b;
    arr = arg1;
    table = arg4;
    i = arg2;
    j = i + i + 1;
    while (j <= arg3) {
        m = j + 1;
        if (m <= arg3) {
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
    p = i - 1 >> 1;
    while (p >= arg2 && p != i) {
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

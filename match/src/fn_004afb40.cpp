#include "game.h"

void shuffle_pointers(char *array, s32 raw_count)
{
    s32 count = (s16)raw_count;
    u32 limit = (u32)(count * 3);
    u16 iteration = 0;
    if ((s32)limit > 0) {
        do {
            u32 first = random_below((u32)count);
            u32 second = random_below((u32)count);
            u32 first_addr = (u32)array + (u32)(s32)(s16)first * 4u;
            u32 second_value = ((u32 *)array)[(u32)(s32)(s16)second];
            u32 first_value = *(u32 *)first_addr;
            ++iteration;
            *(u32 *)first_addr = second_value;
            ((u32 *)array)[(u32)(s32)(s16)second] = first_value;
        } while ((s32)(s16)iteration < (s32)limit);
    }
    limit;
}

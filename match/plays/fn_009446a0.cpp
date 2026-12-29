#include "game.h"

void sort_shorts_ascending(s32 values, s32 count)
{
    s32 swapped;
    s16 *ptr;
    s32 last = count - 1;
    do {
        swapped = 0;
        if (last <= 0) {
            break;
        }
        ptr = (s16 *)values;
        s32 remaining = last;
        do {
            s16 next = ptr[1];
            s16 current = *ptr;
            if (next < current) {
                *ptr = next;
                swapped = 1;
                ptr[1] = current;
            }
            ptr++;
            remaining--;
        } while (remaining != 0);
    } while ((s16)swapped != 0);
}

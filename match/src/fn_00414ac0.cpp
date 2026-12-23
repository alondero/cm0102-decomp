#include "match.h"

struct T {
    u32 fn_00414ac0(u32);
};

u32 T::fn_00414ac0(u32 key)
{
    u32 self = (u32)this;
    u32 table;
    s32 i;
    u32 row;
    s32 n;
    s32 j;
    u32 list;
    u32 q;
    u32 row2;
    u32 list2;
    i = 0;
    while (i < 0x1e) {
        row = *(u32 *)(*(u32 *)(self + 8) + i * 4u);
        if (row != 0) {
            n = (s32)(s16)*(u16 *)(row + 8);
            j = 0;
            if (n > 0) {
                list = *(u32 *)(row + 4);
                do {
                    q = *(u32 *)(list + (u32)j * 4u);
                    if (*(u32 *)(q + 9) == key) {
                        row2 = *(u32 *)(*(u32 *)(self + 8) + i * 4u);
                        list2 = *(u32 *)(row2 + 4);
                        return *(u32 *)(list2 + (u32)j * 4u);
                    }
                    j = j + 1;
                } while (j < n);
            }
        }
        i = i + 1;
    }
    return 0;
}

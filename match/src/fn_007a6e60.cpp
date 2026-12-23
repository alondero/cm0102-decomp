#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
struct T {
    u32 fn_007a6e60(u32);
    u32 fn_007a7150(s32 *);
};

u32 T::fn_007a6e60(u32 param_2)
{
    u32 param_1 = (u32)this;
    s32 count;
    u32 base;
    u32 best;
    s32 best_value;
    s32 index;
    s32 result;
    u32 q;
    best = 0;
    index = 0;
    best_value = (s32)0xfffffc18u;
    count = (s32)(*(u32 *)g_00ae2364 - 0x10u);
    base = *(u32 *)g_00ae23bc;
    if (count > 0) {
        do {
            q = *(u32 *)(base + 0x1a);
            if (q != 0 && *(u32 *)q == param_2) {
                result = (s32)((T *)param_1)->fn_007a7150((s32 *)base);
                if (result > best_value && result > 0) {
                    best_value = result;
                    best = base;
                }
            }
            index++;
            base += 0x6e;
            count = (s32)(*(u32 *)g_00ae2364 - 0x10u);
        } while (index < count);
    }
    if (best == 0) {
        base = *(u32 *)g_00ae23bc;
        count = (s32)(*(u32 *)g_00ae2364 - 0x10u);
        index = 0;
        best_value = (s32)0xffffc568u;
        if (count > 0) {
            do {
                result = (s32)((T *)param_1)->fn_007a7150((s32 *)base);
                if (result > best_value && result > 0) {
                    best_value = result;
                    best = base;
                }
                index++;
                base += 0x6e;
            } while (index < (s32)(*(u32 *)g_00ae2364 - 0x10u));
        }
    }
    return best;
}

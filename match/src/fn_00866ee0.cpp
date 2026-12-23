#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74350[];
void fn_00549c90(u32);
struct T {
    u8 fn_007c6830(u32, u32, u8, u32);
    void fn_00866ee0(u32, u32);
};

void T::fn_00866ee0(u32 player, u32 club)
{
    u32 self = (u32)this;
    u32 index;
    u32 nested;
    u8 nation;
    s8 result;
    u8 value;
    s32 low;
    index = *(u32 *)self;
    *(u8 *)(self + 0x44u) = 0;
    *(u8 *)(self + 0x4eu) = 0;
    *(u32 *)(self + 0x45u) = 0;
    fn_00549c90(*(u32 *)g_00ae23bc + index * 110u);
    *(u32 *)(self + 0x40u) = 0;
    *(u8 *)(self + 0x4eu) = 4;
    *(u8 *)(self + 0x3fu) = 0;
    *(u8 *)(self + 0x3eu) = 0;
    if (club == 0) {
        return;
    }
    nested = *(u32 *)(club + 0x53u);
    if (nested != 0) {
        result = (s8)((T *)*(u32 *)g_00b74350)->fn_007c6830(player, club, *(u8 *)(nested + 0x77u), 0);
        low = (u8)(result > 10 ? 10 : result);
        *(u8 *)(self + 0x4fu) = (u8)(*(u8 *)(self + 0x4fu) ^ (*(u8 *)(self + 0x4fu) ^ low) & 0x0fu);
    }
}

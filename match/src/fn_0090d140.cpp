#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" s32 *memset(s32 *, s32, u32);
struct T {
};

#pragma pack(push, 1)
struct fn_0090d140 { u8 gap_0[0x5c]; List m_5c; fn_0090d140(); };
#pragma pack(pop)

fn_0090d140::fn_0090d140()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 unused;
    s8 unused_2;
    s32 unused_3;
    s32 unused_4;
    check_disc();
L9_l:;
    ;
    *(s8 *)(self + 3) = 8;
    *(s8 *)(self + 5) = 8;
    *(s8 *)(self + 7) = 8;
    *(s8 *)(self + 13) = 8;
    *(s8 *)(self + 15) = 8;
    *(s8 *)(self + 16) = 2;
    *(s8 *)(self + 17) = 2;
    *(s8 *)(self + 18) = 2;
    *(s8 *)(self + 20) = 2;
    *(s8 *)(self + 22) = 2;
    *(s8 *)self = 4;
    *(s8 *)(self + 1) = 4;
    *(s8 *)(self + 2) = 4;
    *(s8 *)(self + 4) = 4;
    *(s8 *)(self + 6) = 4;
    *(s8 *)(self + 8) = 6;
    *(s8 *)(self + 9) = 4;
    *(s8 *)(self + 10) = 4;
    *(s8 *)(self + 11) = 12;
    *(s8 *)(self + 12) = 4;
    *(s8 *)(self + 14) = 4;
    *(s8 *)(self + 19) = 4;
    *(s8 *)(self + 21) = 4;
    *(s8 *)(self + 23) = 4;
    memset((s32 *)(self + 24), 0, 68);
}

#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2c88[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    Date fn_00417c10(s32);
};

#pragma pack(push, 1)
struct fn_0077bbe0 { u8 gap_0[0xcd]; Date m_cd; fn_0077bbe0(s32, s8); };
#pragma pack(pop)

fn_0077bbe0::fn_0077bbe0(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = self + 205;
    *(s32 *)self = a1;
    *(s8 *)(self + 4) = a2;
    memset((s32 *)(self + 5), 0, 200);
    ((T *)v1)->fn_00417c10((u32)g_00ae2c90);
    *(s8 *)(self + 213) = *(s8 *)g_00ae2c88;
    *(s32 *)(self + 214) = 0;
    *(s32 *)(self + 218) = 0;
}

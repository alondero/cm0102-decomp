#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009cf300[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00dd7110[];
extern "C" s32 abs(s32);
struct T {
    void fn_005c0a20(s32);
    s32 fn_0076a280(s32);
};

struct fn_00768290_007682b0 { virtual void fn_005c0a20(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_005c0980 : fn_00768290_007682b0 { fn_005c0980(s32); virtual void fn_005c1260(); virtual void fn_007683a0(); virtual void fn_005a53c0(); virtual void fn_005c1540(); };
#pragma pack(pop)

fn_005c0980::fn_005c0980(s32 a1)
    : fn_00768290_007682b0()
{
    s32 self = (s32)this;
    u8 frame[12];
    s32 v1;
    s32 v2;
    *(s32 *)(self + 14) = *(s32 *)g_00ae23a8 + *(s32 *)g_009cf300 * 290;
    *(s32 *)(self + 19) = 9;
    *(s8 *)(self + 18) = 1;
    if (a1 == 0 || abs(*(s32 *)g_00dd7110) < 0x3e028 || ((T *)self)->fn_0076a280(a1) == 0) {
        ((T *)self)->fn_005c0a20(a1);
    }
}

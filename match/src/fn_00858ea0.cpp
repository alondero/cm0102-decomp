#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009cf488[];
extern "C" u8 g_00ae23a8[];
struct T {
    s32 fn_0076a280(s32);
    void fn_00858f30(s32);
};

struct fn_00768290_007682b0 { virtual void fn_00858f30(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_00858ea0 : fn_00768290_007682b0 { fn_00858ea0(s32); virtual void fn_008592c0(); virtual void fn_005a96b0(); virtual void fn_005a53c0(); virtual void fn_008593e0(); };
#pragma pack(pop)

fn_00858ea0::fn_00858ea0(s32 a1)
    : fn_00768290_007682b0()
{
    s32 self = (s32)this;
    u8 frame[12];
    s32 v1;
    s32 v2;
    *(s32 *)(self + 14) = *(s32 *)g_00ae23a8 + *(s32 *)g_009cf488 * 290;
    *(s32 *)(self + 19) = 18;
    *(s8 *)(self + 18) = 1;
    if (a1 == 0 || ((T *)self)->fn_0076a280(a1) == 0) {
        ((T *)self)->fn_00858f30(a1);
    }
}

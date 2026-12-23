#include "match.h"

extern "C" u8 g_00ae23b4[];
#pragma pack(push, 1)
struct R { u8 p[581]; };
#pragma pack(pop)
struct T {
    u8 fn_004486c0(s32, s32);
    s32 fn_00452710(s32, s32);
};

u8 T::fn_004486c0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 != 0) {
        v2 = *(s32 *)(a1 + 8);
        v3 = (s32)&(*(R **)g_00ae23b4)[v2];
        v1 = ((T *)self)->fn_00452710(v3, 1);
        if (v1 != 0 && v3 != 0 && *(s32 *)(a1 + 27) >= *(s16 *)(v3 + 128) * 50 + 0x7a120 && (a2 == 0 || *(s32 *)(a1 + 27) >= (s32)((float)*(s16 *)(v3 + 128) * (double)*(s16 *)(v3 + 128) * 0.1)) && *(s32 *)(a1 + 27) != 0 && *(s32 *)(a1 + 27) > *(s32 *)(v1 + 787)) {
            return 1;
        }
    }
    return 0;
}

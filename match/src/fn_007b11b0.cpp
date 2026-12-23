#include "match.h"

extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_007bce50();
#pragma pack(push, 1)
struct R { u8 p[32]; u8 flags; u8 q[12]; void fn_007af580(s32); };
#pragma pack(pop)
struct T {
    void fn_007af580(s32);
    u32 fn_007b11b0();
};

u32 T::fn_007b11b0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v2 = *(s32 *)(self + 502);
    if (v2 != 0) {
        for (v3 = 0; v3 < *(s32 *)(self + 502); v3++) {
                if (((*(R **)(self + 494))[v3].flags & 2) != 0) {
                    (*(R **)(self + 494))[v3].fn_007af580((s32)&(*(R **)(self + 494))[*(s32 *)(self + 502) - 1]);
                    --*(s32 *)(self + 502); v3--;
                }
            }
        v1 = *(s32 *)(self + 502);
        if (v1 != 0) {
            fn_00945333(*(s32 *)(self + 494), v1, 45, (u32)fn_007bce50);
            return 1;
        }
        fn_009452ca(*(s32 *)(self + 494));
        *(s32 *)(self + 494) = 0;
        *(s32 *)(self + 498) = 0;
    }
    return 1;
}

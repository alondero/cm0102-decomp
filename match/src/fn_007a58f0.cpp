#include "match.h"
#include "classes.h"
void before() {}
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held8x10t1c { u8 gap[0x8]; Date date; Date date_10; u8 rest[0x4]; Held8x10t1c() {} ~Held8x10t1c() {} };

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2d0c[];
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_007ae2a0();
struct T {
    s32 fn_004cf5a0(s32);
    void fn_007a58f0();
    s8 fn_007a79c0(s32, s32);
    void fn_007a8510(s32);
};

void T::fn_007a58f0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    {
    Held8x10t1c o_frame_c;
    Held4 o_frame_0;
    v2 = *(s32 *)g_00ae23bc;
    for (v1 = 0; v1 < *(s32 *)g_00ae2364; v1 = v1 + 1, v2 = v2 + 110) {
        v4 = *(s32 *)v2;
        if (v4 < *(s32 *)g_00ae2364 - 16 && (s8)(*(s8 *)(v4 * 79 + *(s32 *)g_00ae2d0c + 11) & 48) == 0) {
            v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v2);
            if ((v3 == 0 || *(s8 *)(v3 + 73) == 0) && ((T *)self)->fn_007a79c0(v2, (u32)(u8 *)&o_frame_c) != 0) {
                ((T *)self)->fn_007a8510((u32)(u8 *)&o_frame_c);
            }
        }
    }
    }
    fn_00945333(*(s32 *)(self + 4), *(s32 *)(self + 8), 26, (u32)fn_007ae2a0);
}

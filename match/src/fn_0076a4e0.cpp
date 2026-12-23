#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b2a4[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_007a30c0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_0058cea0 { u8 body[0xd]; fn_0058cea0(s32); };
struct T {
    void fn_0076a840();
    s32 fn_007763b0(s32);
};

#pragma pack(push, 1)
struct fn_0076a4e0 { u8 gap_0[0x28]; List m_28; fn_0076a4e0(s32); };
#pragma pack(pop)

fn_0076a4e0::fn_0076a4e0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    check_disc();
    ;
    if (a1 == 0) {
        fn_007a30c0(4, a1);
    }
    *(s32 *)(self + 28) = (s32)(u32)new fn_0058cea0(a1);
    *(s32 *)self = 0;
    *(s32 *)(self + 36) = 0;
    v1 = fn_00945501(*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2, 6);
    *(s32 *)(self + 32) = v1;
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5b2a4, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2163);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    if (a1 == 0 || ((T *)self)->fn_007763b0(a1) == 0) {
        ((T *)self)->fn_0076a840();
    }
}

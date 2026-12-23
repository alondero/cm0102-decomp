#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_009b8f18[];
extern "C" u8 g_009b8f48[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct T {
    s32 fn_00555860(s32);
    void fn_0055d420(s32);
};

#pragma pack(push, 1)
struct fn_005554a0 { u8 gap_0[0x1c]; List m_1c; fn_005554a0(s32); };
#pragma pack(pop)

fn_005554a0::fn_005554a0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    check_disc();
    ;
    *(s32 *)(self + 4) = 0;
    *(s16 *)(self + 8) = 0;
    *(s16 *)(self + 10) = 0;
    *(s32 *)(self + 12) = 0;
    *(s16 *)(self + 16) = 0;
    *(s16 *)(self + 18) = 0;
    v4 = (u32)new fn_0058e280(fn_0090bde0((u32)g_00987da0, (u32)g_009b8f48), 20);
    *(s32 *)(self + 24) = v4;
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 124);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (a1 == 0 || ((T *)self)->fn_00555860(a1) == 0) {
            v3 = fn_00944e46(*(s32 *)g_00ae2364 * 29);
            *(s32 *)(self + 20) = v3;
            if (v3 == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_009b8f18, v3, v3, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1603);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                    *(s32 *)g_00b67a34 = v3;
                }
            } else {
                memset((s32 *)v3, -1, *(s32 *)g_00ae2364 * 29);
                v1 = 0;
                if (*(s32 *)g_00ae2364 > 0) {
                    v2 = 0;
                    do {
                        v1 = v1 + 1;
                        *(s8 *)(v2 + *(s32 *)(self + 20) + 28) = 0;
                        v2 = v2 + 29;
                    } while (v1 < *(s32 *)g_00ae2364);
                }
            }
            ((T *)self)->fn_0055d420(0);
        }
    }
}

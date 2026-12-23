#include "match.h"
#pragma pack(push, 1)
struct R14 { s32 a, b, c; s16 d; };
#pragma pack(pop)
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009880b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00417590(s32);
};

#pragma pack(push, 1)
struct fn_00417440 { u8 gap_0[0x38]; Date m_38; fn_00417440(s32, s32); };
#pragma pack(pop)

fn_00417440::fn_00417440(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s8 v3;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009880b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 48);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    } else {
        *(s16 *)(self + 54) = -1;
        *(s16 *)(self + 6) = *(s8 *)(a1 + 13);
        *(s16 *)(self + 4) = 0;
        v2 = fn_00944e46(*(s16 *)(self + 6) * 14);
        *(s32 *)self = v2;
        if (v2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009880b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 62);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            *(R14 *)(self + 40) = *(R14 *)a1;
            if (a2 != 0) {
                ((T *)self)->fn_00417590(a2);
                goto L9_l;
            }
            goto L9_l;
        }
    }
L9_l:;
    ;
}

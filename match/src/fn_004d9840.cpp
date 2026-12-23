#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
inline s32 is_five(u8 *p) { s32 r = ((Bits0_6 *)(p + 53))->field == 5; return r; }
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2d0c[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_004d9840(s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_008c1870(s32);
    s32 fn_008c5cf0(s32, s32, s32);
    s32 fn_008c5e40(s32, s32);
};

void T::fn_004d9840(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009a8190, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x2c36);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
    } else {
        v1 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 4) * 581;
        v2 = *(s32 *)g_00ae23bc + *(s32 *)a1 * 110;
        v7 = ((T *)*(s32 *)g_00de1f54)->fn_008c1870(v2);
        if (v7 == 0) {
            v6 = ((T *)*(s32 *)g_00de1f54)->fn_008c5cf0(v2, v7, v7);
            if (v6 == 0) {
                v3 = ((T *)*(s32 *)g_00de1f54)->fn_008c5e40(v2, v6);
                if (v3 == 0) {
                    if (v2 != 0) {
                        v5 = *(s32 *)v2;
                        if (v5 >= *(s32 *)g_00ae2364) {
                            v3 = 0;
                        } else {
                            v4 = *(s32 *)(v5 * 79 + *(s32 *)g_00ae2d0c);
                            if (v4 < 0) {
                                v3 = 0;
                            } else {
                                v3 = v4 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                            }
                        }
                    }
                    *(s32 *)g_00ae1080 = v3;
                    if (v3 == 0 || !is_five((u8 *)v3)) {
                        Message o_frame(3009, 0);
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v1);
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)v2);
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v2 + 4) + 51));
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(*(s32 *)(v2 + 8) + 51));
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)(*(s32 *)(v2 + 12) + 51));
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, 0);
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, 0);
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, *(s8 *)(a1 + 78));
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(s8 *)(a1 + 78));
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, 0);
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, *(s8 *)(v2 + 24));
                        ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v1);
                    }
                }
            }
        }
    }
}

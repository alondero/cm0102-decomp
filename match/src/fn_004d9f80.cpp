#include "match.h"
#include "classes.h"
void before() {}

struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_004d9f80(s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_008c1870(s32);
    s32 fn_008c5cf0(s32, s32, s32);
    s32 fn_008c5e40(s32, s32);
};

void T::fn_004d9f80(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009a8190, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x2d91);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
    } else {
        v1 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 4) * 581;
        v3 = *(s32 *)g_00ae23bc + *(s32 *)a1 * 110;
        v6 = ((T *)*(s32 *)g_00de1f54)->fn_008c1870(v3);
        if (v6 == 0) {
            v5 = ((T *)*(s32 *)g_00de1f54)->fn_008c5cf0(v3, v6, v6);
            if (v5 == 0) {
                v4 = ((T *)*(s32 *)g_00de1f54)->fn_008c5e40(v3, v5);
                if (v4 == 0) {
                    Message o_frame(3010, v4);
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v1);
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)v3);
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v3 + 4) + 51));
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(*(s32 *)(v3 + 8) + 51));
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)(*(s32 *)(v3 + 12) + 51));
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, (s8)((Bits4_4 *)(a1 + 79))->field);
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, 0);
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, *(s16 *)(a1 + 45));
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(u16 *)(a1 + 47));
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, *(s32 *)(a1 + 12));
                    if (*(s8 *)(v3 + 89) < 10 && *(s8 *)(v3 + 91) < 5) {
                        v2 = *(s32 *)(v3 + 97);
                        if (v2 != 0 && *(s16 *)(v2 + 13) > 0x128e) {
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, 1);
                            goto L13_l;
                        }
                    }
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, 0);
                L13_l:;
                    ;
                    ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v1);
                }
            }
        }
    }
}

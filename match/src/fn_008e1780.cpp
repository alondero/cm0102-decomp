#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf5a0(s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s8 fn_008d1130(s32, s32, s32, s8);
    void fn_008e1780(s32, s32);
};

void T::fn_008e1780(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_284[120];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v5 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v2 = ((T *)self)->fn_008d1130(a1, 46, (u32)local_284, 30);
    if (v2 != 0) {
        Message o_frame(4021, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v5);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(v5 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(v5 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v5 + 12) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(a1 + 8));
        v6 = club_unless_5(v5);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)v6);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)(a1 + 32));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, *(s32 *)(a1 + 36));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, *(s32 *)(a2 + 12));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(s8 *)(a1 + 44));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, *(s16 *)(a2 + 45));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, *(u16 *)(a2 + 47));
        v4 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v5);
        if (v4 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x5e4c);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(12, *(s32 *)(v4 + 12));
            if (v2 > 0) {
                v3 = (u32)local_284;
                v1 = v2;
                do {
                    ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)v3);
                    v3 = v3 + 4;
                    v1 = v1 - 1;
                } while (v1 != 0);
            }
        }
    }
}

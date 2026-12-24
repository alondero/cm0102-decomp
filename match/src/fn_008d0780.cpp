#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf4a8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae233c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c94[];
extern "C" u8 g_00b67a34[];
s8 fn_0053ab90(s32, s32);
s32 fn_005446d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    s32 fn_0054cdb0(s32, s32);
    u32 fn_008d0780(s32, s32, s32);
};

u32 T::fn_008d0780(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 early_1;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    Date o_frame_0;
    if (a1 == 0 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x372e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else if (*(s32 *)(a1 + 97) == 0 && *(s32 *)(a1 + 105) != 0) {
        v5 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
        if (v5 != 0 && ((Bits0_6 *)(v5 + 53))->field == 2) {
            v1 = ((T *)(v5 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, *(s32 *)g_00ae2c94) * *(s32 *)(v5 + 12) / 7;
            if (v1 < 1000) {
                v1 = 1000;
                return v1;
            }
            if (v1 > 0xf4240) {
                v1 = 0xf4240;
                return v1;
            }
            return v1;
        }
    } else if (*(s8 *)g_00ae233c == 1 && a3 == 0) {
        v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
        if (v3 != 0 && ((Bits0_6 *)(v3 + 53))->field == 2) {
            early_1 = *(s32 *)g_00ae1050;
            { s32 t = ((T *)(v3 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, *(s32 *)g_00ae2c94) * *(s32 *)(v3 + 12) / 7;
            return (t + ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, *(s32 *)g_00ae23b4 + *(s32 *)(v3 + 4) * 581, 1, -1, 0)) / 2; }
        }
    } else {
        v7 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
        if (v7 != 0) {
            v9 = ((Bits0_6 *)(v7 + 53))->field;
            if (v9 != 5) {
                v6 = *(s32 *)g_00ae23b4 + *(s32 *)(v7 + 4) * 581;
                if (*(s32 *)(a2 + 83) != 0 && *(s32 *)(v6 + 83) != 0) {
                    if (v9 == 2) {
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10(v7 + 45);
                    } else {
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)g_00ae2c90);
                    }
                    v8 = *(s32 *)g_009cf4a8;
                    if (*(s32 *)*(s32 *)(v6 + 83) == v8 && *(s32 *)*(s32 *)(a2 + 83) == v8) {
                        return ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, v6, 1, -1, 0) / 2;
                    }
                    if (fn_0053ab90(a1, (u32)(u8 *)&o_frame_0) < 24 && fn_005446d0(*(s32 *)(a2 + 83)) != 0 && fn_005446d0(*(s32 *)(v6 + 83)) != 0) {
                        return ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, v6, 1, -1, 0) / 2;
                    }
                }
            }
        }
    }
    return 0;
}

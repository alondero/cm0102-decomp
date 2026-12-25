#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7431c;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    void fn_005c5310(u32);
    void fn_0068d0d0(s32, s32);
    void fn_0068d1f0(s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
};

void T::fn_005c5310(u32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (*(s32 *)(self + 0x34d0) == 0) {
        v4 = (u32)new fn_0068d020();
        *(s32 *)(self + 0x34d0) = v4;
        if (v4 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2372);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
    }
    ((T *)*(s32 *)(self + 0x34d0))->fn_0068d1f0((u32)&a1);
    ((T *)*(s32 *)(self + 0x34d0))->fn_0068d0d0((u32)&a1, 4);
    v1 = 1;
    v2 = 1;
    if (*(s16 *)(*(s32 *)&a1 + 19) > 1) {
        do {
            v3 = *(s32 *)(*(s32 *)&a1 + v1 * 4 + 21);
            if (v3 != 0 && *(s8 *)(v1 + *(s32 *)&a1 + 37) == 1 && ((T *)g_00b7431c)->fn_007875e0(v3) != 0) {
                *(s8 *)(v1 + *(s32 *)&a1 + 37) = 2;
                Message o_frame(9, 0);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)*(s32 *)*(s32 *)&a1);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)*(s32 *)(*(s32 *)&a1 + v1 * 4 + 21));
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s8 *)(*(s32 *)&a1 + 100));
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s8 *)(v1 + *(s32 *)&a1 + 37));
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s16 *)(*(s32 *)&a1 + 4));
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(u16 *)(*(s32 *)&a1 + 6));
                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)(*(s32 *)&a1 + v1 * 4 + 21));
            }
            v1 = v2 + 1;
            v2 = (u8)v1;
        } while (v1 < *(s16 *)(*(s32 *)&a1 + 19));
    }
}

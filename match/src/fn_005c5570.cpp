#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct M4 { u8 p[12]; s32 home, away, extra; };
inline s32 other(M4 *m) { return m->home == m->away ? m->extra : m->away; }
struct T {
    void fn_005c5570(u32);
    void fn_0068d0d0(s32, s16);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
};

void T::fn_005c5570(u32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v5 = *(s32 *)&a1;
    v4 = *(s32 *)(v5 + 12) == *(s32 *)(v5 + 16) ? *(s32 *)(v5 + 20) : *(s32 *)(v5 + 16);
    if (*(s32 *)(self + 0x34d4) == 0) {
        v6 = (u32)new fn_0068d020();
        *(s32 *)(self + 0x34d4) = v6;
        if (v6 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 2434);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
    }
    ((T *)*(s32 *)(self + 0x34d4))->fn_0068d0d0((u32)&a1, 4);
    if (v4 != 0 && *(s8 *)(*(s32 *)&a1 + 24) == 1 && ((T *)*(s32 *)g_00b7431c)->fn_007875e0(v4) != 0) {
        *(s8 *)(*(s32 *)&a1 + 24) = 2;
        if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)(*(s32 *)&a1 + 16)) != 0 || ((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)(*(s32 *)&a1 + 20)) != 0) {
            Message o_frame(6, 0);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)*(s32 *)(*(s32 *)&a1 + 16));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)*(s32 *)(*(s32 *)&a1 + 20));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)*(s32 *)(*(s32 *)&a1 + 12));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s16 *)*(s32 *)&a1);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(u16 *)(*(s32 *)&a1 + 2));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, 2);
            v2 = *(s32 *)&a1;
            v1 = *(s32 *)(v2 + 16);
            if (*(s32 *)(v2 + 12) == v1) {
                ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)(v2 + 20));
            } else {
                ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v1);
            }
        }
    }
}

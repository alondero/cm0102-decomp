#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits16_0_4 {
    u16 field : 4;
};
struct Bits16_4_4 {
    u16 before : 4;
    u16 field : 4;
};
struct Bits16_8_4 {
    u16 before : 8;
    u16 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4a6c[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd6ec8[];
extern "C" s32 g_00dd7ef4;
s32 fn_0053b3d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s16 fn_0054a3f0();
    void fn_005aa680(s32, s32);
    void fn_006827d0(s32);
    void fn_0085c260(s32, s32, s32);
    void fn_0091a240();
    void fn_0091db60(s8, s16, s8, u16, s32, s8, s32, s8);
};
struct V4_0 { virtual void v0(); virtual void call(s32, s32); };

void T::fn_0091db60(s8 a1, s16 a2, s8 a3, u16 a4, s32 a5, s8 a6, s32 a7, s8 a8)
{
    u8 whole_frame[1128];
    s32 self = (s32)this;


    s8 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v9 = *(s32 *)(self + 12);
    if (v9 == 0 || a1 > *(s32 *)(self + 48) || a1 != -1 && *(s32 *)(v9 + a1 * 4) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2610);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (a4 < 2000 || a4 > 2001 || a1 < -1 || a1 > 7) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2617);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((Bits16_0_4 *)((*(u8 (*)[84])(whole_frame + 0)) + 77))->field = (s8)((Bits0_4 *)(self + 73))->field;
    ((Bits16_4_4 *)((*(u8 (*)[84])(whole_frame + 0)) + 77))->field = (s8)((Bits0_4 *)(self + 74))->field;
    v8 = *(s32 *)(self + 4);
    v7 = *(s32 *)v8;
    *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 20) = v8;
    v6 = *(s16 *)(self + 64);
    *(s32 *)(*(u8 (*)[84])(whole_frame + 0)) = v7;
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 44) = v6;
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 48) = 0;
    if (a1 == -1) {
        v5 = *(s16 *)(self + 58);
    } else {
        v5 = *(s16 *)(*(s32 *)(*(s32 *)(self + 12) + a1 * 4) + 58);
    }
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 50) = v5;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 58) = *(s8 *)(self + 196);
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 54) = *(s16 *)(self + 219);
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 56) = *(s16 *)(self + 171);
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 67) = a6;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 66) = a1;
    ((Bits16_8_4 *)((*(u8 (*)[84])(whole_frame + 0)) + 77))->field = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 68) = a8;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 69) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 70) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 71) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 72) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 73) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 74) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 75) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 76) = -1;
    *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 8) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 61) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 62) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 59) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 64) = 1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 65) = 1;
    Date o_frame(a2, a3, a4, -1);
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 42) = *(s16 *)&o_frame;
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 40) = *(s16 *)((u8 *)&o_frame + 2);
    if (((T *)(u32)(u8 *)&o_frame)->fn_0054a3f0() != 5) {
        v4 = ((T *)(u32)(u8 *)&o_frame)->fn_0054a3f0();
        *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 63) = 2;
        if (v4 != 6) {
            goto L14_l;
        }
    }
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 63) = 1;
L14_l:;
    ;
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 38) = *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 42);
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 36) = *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 40);
    v3 = g_00ae23a8;
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 52) = 0;
    *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 28) = fn_0053b3d0(v3 + a5 * 290);
    *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 32) = fn_0053b3d0(g_00ae23a8 + a7 * 290);
    *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 12) = *(s32 *)*(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 28);
    v2 = g_00dd7ef4;
    *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 16) = *(s32 *)*(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 32);
    ((T *)v2)->fn_0085c260(0, (u32)(*(u8 (*)[84])(whole_frame + 0)), -1);
    *(Words2 *)(*(u8 (*)[8])(whole_frame + 84)) = *(Words2 *)g_00dd6ec8;
    if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 84)), (u32)(u8 *)&o_frame) != 0) {
        *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 67) = -1;
        *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 68) = -1;
    }
    ((T *)g_00ae2a58)->fn_005aa680((u32)(*(u8 (*)[84])(whole_frame + 0)), 1);
    if (*(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 67) != -1) {
        ((V4_0 *)self)->call((u32)(*(u8 (*)[84])(whole_frame + 0)), 0);
        v1 = *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 66);
        if (v1 == -1) {
            ((T *)self)->fn_006827d0(0);
            ((T *)self)->fn_0091a240();
            return;
        }
        ((T *)*(s32 *)(*(s32 *)(self + 12) + v1 * 4))->fn_006827d0(0);
    }
    ((T *)self)->fn_0091a240();
}

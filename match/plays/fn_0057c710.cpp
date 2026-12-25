#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4638[];
extern "C" s32 g_009cf7a4;
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b5e134;
extern "C" u8 g_00b67a34[];
s32 fn_004afd80(s32, s32);
s32 fn_0053b3d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_004b07b0();
struct T {
    void fn_0057c710();
    void fn_005fa730(s32, s32, s32, s32, s32);
};

void T::fn_0057c710()
{
    u8 whole_frame[520];
    s32 self = (s32)this;




    s32 v1;
    s16 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    v4 = 0;
    v1 = fn_00944e46(*(s16 *)(self + 54) * 6);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4638, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1122);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    memcpy((s32 *)v1, (s32 *)*(s32 *)(self + 20), *(s16 *)(self + 54) * 6);
    fn_00945333(v1, *(s16 *)(self + 54), 6, (u32)fn_004b07b0);
    ((T *)g_00b5e134)->fn_005fa730(g_009cf7a4, *(s16 *)(self + 64), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0)), 1);
    v20 = *&(*(s32 *)(whole_frame + 4));
    if (v20 != -1) {
        v6 = fn_0053b3d0(g_00ae23a8 + v20 * 290);
    } else {
        v6 = 0;
    }
    v19 = *&(*(s32 *)(whole_frame + 0));
    if (v19 != -1) {
        v7 = fn_0053b3d0(g_00ae23a8 + v19 * 290);
    } else {
        v7 = 0;
    }
    v5 = fn_004afd80(g_009cf7a4 * 107 + g_00ae23d0, 0);
    v11 = 0;
    v8 = 16;
    do {
        v10 = v11 + v1;
        if (*(s32 *)(v11 + v1) == v6) {
            v18 = *(s32 *)v10;
            v17 = *(s16 *)(v10 + 4);
            *(s32 *)v10 = *(s32 *)v1;
            *(s16 *)(v10 + 4) = *(s16 *)(v1 + 4);
            *(s32 *)v1 = v18;
            *(s16 *)(v1 + 4) = v17;
            if (v4 < 2) {
                v4 = 2;
            }
        }
        if (*(s32 *)v10 == v7) {
            v16 = *(s32 *)v10;
            v15 = v1 + 6;
            v14 = *(s16 *)(v10 + 4);
            *(s32 *)v10 = *(s32 *)v15;
            *(s16 *)(v10 + 4) = *(s16 *)(v15 + 4);
            *(s32 *)v15 = v16;
            *(s16 *)(v15 + 4) = v14;
            if (v4 < 3) {
                v4 = 3;
            }
        }
        if (*(s32 *)v10 == v5) {
            v13 = *(s32 *)v10;
            v9 = *(s16 *)(v10 + 4);
            v12 = v1 + 12;
            *(s32 *)v10 = *(s32 *)v12;
            *(s16 *)(v10 + 4) = *(s16 *)(v12 + 4);
            *(s32 *)v12 = v13;
            *(s16 *)(v12 + 4) = v9;
            if (v4 < 1) {
                v4 = 1;
            }
        }
        v11 = v11 + 6;
        v8 = v8 - 1;
    } while (v8 != 0);
    if (v7 == v6 || v7 == v5) {
        v4 = 2;
    }
    if (v6 == v5) {
        v4 = 1;
    }
    fn_00945333(v1 + v4 * 6, *(s16 *)(self + 54) - v4, 6, (u32)fn_004b07b0);
    v2 = 0;
    if (*(s16 *)(self + 54) > 0) {
        do {
            v3 = v2 * 5 + self;
            *(s32 *)(v3 + 238) = *(s32 *)*(s32 *)(v1 + v2 * 6);
            *(s8 *)(v3 + 242) = v2++ / 4;
        } while (v2 < *(s16 *)(self + 54));
    }
    fn_009452ca(v1);
}

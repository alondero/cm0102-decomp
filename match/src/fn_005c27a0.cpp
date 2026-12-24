#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_005c5270();
void fn_005c5290();
struct T {
    u32 fn_005c27a0();
    void fn_005c2d40(s32, s32);
    void fn_005c3040(s32, s32, s32);
    void fn_005c4770(s32, s32, s32);
    void fn_0068d040();
};

u32 T::fn_005c27a0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    v4 = 0;
    v2 = fn_00944e46(*(s32 *)g_00ae235c * 22);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 394);
            v13 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v13;
    }
    v12 = *(s32 *)g_00ae23b4;
    for (v11 = 0; v11 < *(s32 *)g_00ae235c; v11 = v11 + 1) {
        if (fn_0053b900(v12) == 0 && *(s32 *)(v12 + 83) != 0) {
            *(s32 *)(v2 + v4 * 22) = *(s32 *)v12;
            *(s8 *)(v2 + v4 * 22 + 4) = 0;
            *(s8 *)(v2 + v4 * 22 + 5) = *(s16 *)(v12 + 128) / 500;
            *(s32 *)(v2 + v4 * 22 + 6) = *(s32 *)*(s32 *)(v12 + 83);
            *(s32 *)(v2 + v4 * 22 + 10) = 0;
            *(s32 *)(v2 + v4 * 22 + 18) = 0;
            *(s16 *)(v2 + v4 * 22 + 14) = -1;
            *(s16 *)(v2 + v4 * 22 + 16) = -1;
            v4 = v4 + 1;
        }
        v12 = v12 + 581;
    }
    v3 = v4;
    fn_00945333(v2, v3, 22, (u32)fn_005c5270);
    v1 = fn_00944e46(v3 * 4);
    if (v4 > 0) {
        v10 = v1;
        v9 = v2;
        v8 = v3;
        do {
            *(s32 *)v10 = v9;
            v9 = v9 + 22;
            v10 = v10 + 4;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    fn_00945333(v1, v3, 4, (u32)fn_005c5290);
    ((T *)self)->fn_005c2d40(v1, v3);
    ((T *)self)->fn_005c3040(v2, v1, v3);
    ((T *)self)->fn_005c4770(v2, v1, v3);
    if (v4 > 0) {
        v6 = v2 + 18;
        while (v3 != 0) {
            v7 = *(s32 *)(v6 - 8);
            if (v7 != 0) {
                ((T *)v7)->fn_0068d040();
                fn_00944c94(v7);
            }
            v5 = *(s32 *)v6;
            if (v5 != 0) {
                ((T *)v5)->fn_0068d040();
                fn_00944c94(v5);
            }
            v6 = v6 + 22;
            v3 = v3 - 1;
        }
    }
    fn_009452ca(v2);
    return fn_009452ca(v1);
}

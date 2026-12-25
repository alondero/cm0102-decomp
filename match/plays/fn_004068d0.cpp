#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009873e8[];
extern "C" s32 g_009cf658;
extern "C" s32 g_009cf688;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_004068d0();
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
};
struct V34_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void call(s32); };

void T::fn_004068d0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v6 = *(s32 *)(g_00adadfc + g_009cf658 * 4);
    v2 = 0;
    ((V34_0 *)v6)->call(1);
    v4 = fn_00944e46(160);
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009873e8, v4, v4, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1208);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v12 = *(s32 *)g_00ae23b4;
    v11 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            if ((s16)v2 >= 40) {
                break;
            }
            v13 = *(s32 *)(v12 + 87);
            if (v13 != 0 && *(s32 *)(v12 + 83) != 0 && *(s32 *)(v12 + 96) != 0 && *(s32 *)v13 == g_009cf688) {
                *(s32 *)(v4 + (s16)v2++ * 4) = v12;
            }
            v11 = v11 + 1;
            v12 = v12 + 581;
        } while (v11 < *(s32 *)g_00ae235c);
        if ((s16)v2 != 0) {
            fn_004afbd0(v4, v2, 6);
            v5 = 0;
            v5 = 0;
            for (v7 = 0; v7 < *(s16 *)(v6 + 62); v7 = v7 + 1) {
                if (v5 >= 4) {
                    break;
                }
                v10 = *(s32 *)(v6 + 177);
                v8 = v10 + v7 * 59;
                if (*(s8 *)(v10 + v7 * 59 + 55) == 3) {
                    v5 = v5 + 1;
                    ((T *)self)->fn_006831a0(*(s32 *)v8, g_009cf688 * 107 + g_00ae23d0, 1);
                }
            }
            for (v3 = 0; v3 < (s16)v2; v3 = v3 + 1, v4 = v4 + 4) {
                if (v5 == 0) {
                    break;
                }
                ((T *)self)->fn_006830b0(*(s32 *)v4, g_009cf658 * 107 + g_00ae23d0, 1);
                v5 = v5 - 1;
                *(s32 *)v4 = 0;
            }
            return;
        }
    }
    fn_009452ca(v4);
}

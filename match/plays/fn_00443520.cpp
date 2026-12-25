#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b644[];
extern "C" s32 g_00adadf8;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2c74;
extern "C" u8 g_00b67a34[];
s32 fn_004b0700(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    u32 fn_00443520(s32);
    void fn_0048cc70(s32, s32, s32, s32);
    s32 fn_0058f120(s32, s32);
    s32 fn_005c6710(s32);
    void fn_0068d040();
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1d0();
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s8 call(); };

u32 T::fn_00443520(s32 a1)
{
    s32 self = (s32)this;
    u8 local_210__0[260];
    u8 frame[11];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v5 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b644, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 464);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
    } else {
        if (g_00adadf8 > 0) {
            v1 = 0;
            do {
                v7 = *(s32 *)(g_00adadfc + v5 * 4);
                if (v7 != 0 && ((Vc_0 *)v7)->call() == 0 && fn_004b0700(*(s32 *)*(s32 *)(v7 + 4)) == 0 && ((T *)g_00ae2c74)->fn_005c6710(*(s32 *)(v7 + 4)) == 0) {
                    *(s32 *)(frame + 0) = *(s32 *)*(s32 *)(v7 + 4);
                    *(s16 *)(frame + 4) = *(s16 *)(v7 + 64);
                    *(s8 *)(frame + 6) = 0;
                    *(s16 *)(frame + 7) = -1;
                    *(s16 *)(frame + 9) = -1;
                    ((T *)v7)->fn_0048cc70(a1, (u32)(frame + 7), (u32)(frame + 9), (u32)(frame + 6));
                    if (*(s16 *)(frame + 7) > -1) {
                        if (v1 == 0) {
                            v1 = (u32)new fn_0068d020();
                        }
                        ((T *)v1)->fn_0068d0d0((u32)(frame + 0), 11);
                    }
                }
                v5 = v5 + 1;
            } while (v5 < g_00adadf8);
        } else {
            v1 = 0;
        }
        v2 = ((T *)*(s32 *)(self + 4))->fn_0058f120(*(s32 *)(*(s32 *)a1 * 16 + *(s32 *)(self + 8) + 8), *(s32 *)(*(s32 *)a1 * 16 + *(s32 *)(self + 8) + 12));
        if (v2 != 0) {
            *(s32 *)(v2 + 10) = *(s32 *)(v2 + 6);
            v3 = ((T *)v2)->fn_0068d1d0();
            if (v3 != 0) {
                do {
                    if (v1 == 0) {
                        v1 = (u32)new fn_0068d020();
                    }
                    ((T *)v1)->fn_0068d0d0(v3, 11);
                    v3 = ((T *)v2)->fn_0068d1d0();
                } while (v3 != 0);
            }
            ((T *)v2)->fn_0068d040();
            fn_00944c94(v2);
        }
    }
    return v1;
}

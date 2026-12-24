#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00989ad8[];
extern "C" u8 g_009914d4[];
extern "C" u8 g_009ced08[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae31aa[];
extern "C" u8 g_00aebdea[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_00484980(s32, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_005f2500(s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    s16 fn_0054cf70();
    s8 fn_0054cfb0();
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);
    s32 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);
    s32 fn_0068d1b0();
    s32 fn_0068d2e0();
    s32 fn_00804030(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
};

inline s32 name_of(s32 name)
{
    return name != 0 ? name : (s32)g_00989ad8;
}
void fn_0088b910(s32 a1, s8 a2, s16 a3, s16 a4, s32 a5, s32 a6)
{
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    u16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    List o_frame;
    v2 = -1;
    v10 = name_of(*(s32 *)(a1 + 8));
    v11 = name_of(*(s32 *)(a1 + 4));
    v12 = a1 + 16;
    v8 = *(u16 *)(a1 + 18);
    fn_00944c9f((u32)g_00de1f64, (u32)g_009ced08, v11, v10, ((T *)v12)->fn_0054cf70(), ((T *)v12)->fn_0054cfb0() + 1, v8);
    v3 = fn_005f2500((u32)g_00de1f64);
    if (*(s32 *)(a1 + 97) != 0) {
        if (a2 == 1) {
            v7 = *(s32 *)(a1 + 57);
        } else {
            v7 = *(s32 *)(a1 + 36);
        }
        if (v7 != 0) {
            v4 = v3 != 0 ? 26 : 28;
            fn_00484980(v7, (u32)(u8 *)&o_frame, v4);
            *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
            for (v5 = 0; v5 < v4; v5 = v5 + 1) {
                if (((T *)(u32)(u8 *)&o_frame)->fn_0068d2e0() != 0) {
                    v6 = *(s32 *)((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
                    if (v6 != 0) {
                        if ((s16)v2 == -1) {
                            v2 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 48, *(s16 *)g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(105, 15, 120, 35, 48, a3, 12, 1, a4, 0, 0, 0));
                        }
                        fn_0053dba0(v6, (u32)g_00de1f64, 2000, 4);
                        ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)g_00ae31aa, *(s16 *)g_00aebdec, 1, 1, *(s16 *)g_00aebdea, (u32)g_00de1f64, 0, a5, v6, v2);
                    }
                }
            }
        }
    }
    v1 = v2;
    if (v3 != 0) {
        if ((s16)v2 == -1) {
            v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 48, *(s16 *)g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(105, 15, 120, 35, 48, a3, 12, 1, a4, 0, 0, 0));
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, 0, 0, 0x1000010, *(s16 *)g_00ae31aa, *(s16 *)g_00aebdec, 1, 1, *(s16 *)g_00aebdea, 0, 0, 0, 0, v2);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009914d4, (u32)g_00ad9c64);
        ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)g_00ae31aa, *(s16 *)g_00aebdec, 1, 1, *(s16 *)g_00aebdea, (u32)g_00de1f64, 0, a6, 0, v1);
    }
}

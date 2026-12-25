#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5430[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_00517210();
    void fn_0051c800(s32);
};
struct V94_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void call(); };
struct V3c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00517210()
{
    u8 whole_frame[600];
    s32 self = (s32)this;
    u8 frame[4];



    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s8 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v7 = 0;
    v5 = 0;
    if (*(s16 *)(self + 62) > 0) {
        v4 = 0;
        do {
            if (v7 < *(s16 *)(self + 62) - 1) {
                v12 = *(s32 *)(self + 177);
                v11 = v7 * 59;
                if (*(s16 *)(v12 + v11 + 25) == *(s16 *)(v12 + v11 + 84) && *(s8 *)(v12 + v11 + 55) != 3 && *(s8 *)(v12 + v11 + 114) != 3) {
                    *(s32 *)((u32)(*(u8 (*)[64])(whole_frame + 12)) + v4 * 4) = *(s32 *)(v12 + v11);
                    *(s32 *)((u32)(*(u8 (*)[64])(whole_frame + 12)) + (s16)(v5 + 1) * 4) = *(s32 *)(v7 * 59 + v12 + 59);
                    v4 = v5 + 2;
                    *(s8 *)(v12 + v11 + 58) = v7 + 2;
                    *(s8 *)(v11 + *(s32 *)(self + 177) + 116) = v7++ + 1;
                    *(s8 *)(v11 + *(s32 *)(self + 177) + 55) = 1;
                    *(s8 *)(v11 + *(s32 *)(self + 177) + 114) = 1;
                    v5 = v4;
                    goto L9_l;
                }
            }
            if (v7 > 0) {
                v8 = v7 * 59;
                v10 = *(s32 *)(self + 177);
                v9 = v8 + v10;
                if (*(s16 *)(v8 + v10 + 25) == *(s16 *)(v9 - 34)) {
                    *(s8 *)(v9 + 58) = v7 + 1;
                    *(s8 *)(v8 + *(s32 *)(self + 177) + 57) = *(s8 *)(v8 + *(s32 *)(self + 177) + 58);
                }
            }
        L9_l:;
            ;
            v7 = v7 + 1;
        } while (v7 < *(s16 *)(self + 62));
    } else {
        v4 = 0;
    }
    v6 = v4 / 2;
    *(s8 *)(self + 238) = v6;
    if (v6 == 0) {
        *(s32 *)(self + 44) = 0;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 230) = 0;
        ((V94_0 *)self)->call();
    } else {
        v1 = ((V3c_1 *)self)->call(0, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), 0);
        v2 = (u32)new fn_00522e00(self, v4, (u32)(*(u8 (*)[64])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 4)), *(s32 *)(self + 4), v1, *(s16 *)(self + 64), 0, 1, *&(*(s32 *)(whole_frame + 8)), 20, 0, 0, 0, 0);
        *(s32 *)*(s32 *)(self + 12) = v2;
        if (*(s32 *)*(s32 *)(self + 12) == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009b5430, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 570);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            fn_009452ca(v1);
            ((T *)*(s32 *)*(s32 *)(self + 12))->fn_0051c800(0);
            *(s32 *)(self + 48) = 0;
            *(s8 *)(self + 197) = 6;
        }
    }
}

#include "match.h"
// Emulator: differs, but only with more than twenty matches, for which neither function has room
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ea384[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c800(s32);
    void fn_00646bb0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00646bb0()
{
    u8 whole_frame[616];
    s32 self = (s32)this;
    u8 frame[4];
    u8 kinds[20];
    u8 *const local_277 = kinds + 1;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s8 v6;
    s16 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    *(s8 *)local_277 = 2;
    *(s8 *)(local_277 + 1) = 2;
    *(s8 *)(local_277 + 2) = 2;
    *(s8 *)(local_277 + 15) = 3;
    *(s8 *)(local_277 + 16) = 3;
    *(s8 *)(local_277 + 17) = 3;
    *(s8 *)(local_277 + 18) = 3;
    v7 = *(s16 *)(self + 62);
    v8 = 0;
    kinds[0] = 1;
    *(s8 *)(local_277 + 3) = 0;
    *(s8 *)(local_277 + 4) = 0;
    *(s8 *)(local_277 + 5) = 0;
    *(s8 *)(local_277 + 6) = 0;
    *(s8 *)(local_277 + 7) = 0;
    *(s8 *)(local_277 + 8) = 0;
    *(s8 *)(local_277 + 9) = 0;
    *(s8 *)(local_277 + 10) = 0;
    *(s8 *)(local_277 + 11) = 0;
    *(s8 *)(local_277 + 12) = 0;
    *(s8 *)(local_277 + 13) = 0;
    *(s8 *)(local_277 + 14) = 0;
    if (v7 > 0) {
        v1 = 0;
        v5 = 0;
        do {
            if (v8 < v7 - 1) {
                v13 = *(s32 *)(self + 177);
                v12 = v8 * 59;
                if (*(s16 *)(v13 + v12 + 25) == *(s16 *)(v13 + v12 + 84)) {
                    if (*(s8 *)((u32)kinds + v8) != *(s8 *)((u32)local_277 + v8)) {
                        *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 12)) + v5 * 4) = *(s32 *)(v13 + v12);
                        *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 12)) + (s16)(v5 + 1) * 4) = *(s32 *)(v8 * 59 + v13 + 59);
                        v5 = v5 + 2;
                        *(s8 *)(v13 + v12 + 58) = v8 + 2;
                        *(s8 *)(v12 + *(s32 *)(self + 177) + 116) = v8++ + 1;
                        v1 = 0;
                        *(s8 *)(v12 + *(s32 *)(self + 177) + 55) = 1;
                        *(s8 *)(v12 + *(s32 *)(self + 177) + 114) = 1;
                        goto L9_l;
                    }
                    v1 = 0;
                }
            }
            if (v8 > (s16)v1) {
                v9 = v8 * 59;
                v11 = *(s32 *)(self + 177);
                v10 = v11 + v9;
                if (*(s16 *)(v11 + v9 + 25) == *(s16 *)(v10 - 34)) {
                    *(s8 *)(v10 + 58) = v8 + 1;
                    *(s8 *)(*(s32 *)(self + 177) + v9 + 57) = *(s8 *)(*(s32 *)(self + 177) + v9 + 58);
                }
            }
        L9_l:;
            ;
            v7 = *(s16 *)(self + 62);
            v8 = v8 + 1;
        } while (v8 < v7);
    } else {
        v1 = 0;
        v5 = 0;
    }
    v6 = v5 / 2;
    *(s8 *)(self + 238) = v6;
    if (v6 == (s8)v1) {
        *(s32 *)(self + 44) = v1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 230) = v1;
    } else {
        v2 = ((V3c_0 *)self)->call(v1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), v1);
        v3 = (u32)new fn_00522e00(self, v5, (u32)(*(u8 (*)[80])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 4)), *(s32 *)(self + 4), v2, *(s16 *)(self + 64), v1, 1, *&(*(s32 *)(whole_frame + 8)), 20, v1, v1, v1, v1);
        *(s32 *)*(s32 *)(self + 12) = v3;
        if (*(s32 *)*(s32 *)(self + 12) == v1) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009ea384, v1, v1, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 654);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
        } else {
            fn_009452ca(v2);
            ((T *)*(s32 *)*(s32 *)(self + 12))->fn_0051c800(v1);
            *(s32 *)(self + 48) = v1;
            *(s8 *)(self + 197) = 6;
        }
    }
}

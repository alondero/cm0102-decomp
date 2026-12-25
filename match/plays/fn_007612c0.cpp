#include "match.h"

extern "C" u8 g_00a5a7d8[];
extern "C" u8 g_00a5a800[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31aa;
extern "C" s16 g_00aebde8;
extern "C" s16 g_00aebdea;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_0053dba0(s32, s32, s32, s32);
void fn_00542100(s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_00838de0();
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
void fn_00540270();
struct T {
    s32 fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_007ffd80(s32, s32, s32);
    s32 fn_007ffe40(s32);
};

u32 fn_007612c0(s16 a1, s32 a2, s32 a3)
{
    u8 whole_frame[376];




    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    ((T *)(u32)g_00b74450)->fn_007ffd80((u32)(*(u8 (*)[64])(whole_frame + 12)), (u32)(*(u8 (*)[6])(whole_frame + 2)), g_00b77c7a);
    if (*(s16 *)(*(u8 (*)[6])(whole_frame + 2)) > 1 && fn_00838de0() == 0) {
        *(s32 *)a2 += 1;
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5a800);
        *(s16 *)((*(u8 (*)[6])(whole_frame + 2)) + 2) = g_00aebde8;
        v3 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 48, g_00ae31aa, ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(130, 0, 0, 0, 0, 0, *(s32 *)a2, 0x1021, 0, 0, 12, 1, *(s32 *)((*(u8 (*)[6])(whole_frame + 2)) + 2), (u32)g_00de1f64, 0, 0, 0, a1));
        fn_00945333((u32)(*(u8 (*)[64])(whole_frame + 12)), *(s16 *)(*(u8 (*)[6])(whole_frame + 2)), 4, (u32)fn_00540270);
        v1 = 0;
        if (*(s16 *)(*(u8 (*)[6])(whole_frame + 2)) > 0) {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 2)) + 2) = (u32)(*(u8 (*)[64])(whole_frame + 12));
            v2 = (u32)(*(u8 (*)[64])(whole_frame + 12));
            do {
                v4 = *(s32 *)v2;
                if (v4 != 0) {
                    fn_0053dba0(v4, (u32)(*(u8 (*)[200])(whole_frame + 176)), 200, 1);
                    v7 = *(s32 *)(v4 + 57);
                    if (v7 == 0) {
                        v7 = *(s32 *)(v4 + 36);
                        if (v7 == 0) {
                            strcpy((s8 *)g_00de1f64, (s8 *)(u32)(*(u8 (*)[200])(whole_frame + 176)));
                            v2 = *(s32 *)((*(u8 (*)[6])(whole_frame + 2)) + 2);
                            goto L9_l;
                        }
                    }
                    fn_00542100(v7, 0, (u32)(*(u8 (*)[100])(whole_frame + 76)), 100, 1, 1);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5a7d8, (u32)(*(u8 (*)[200])(whole_frame + 176)), (u32)(*(u8 (*)[100])(whole_frame + 76)));
                L9_l:;
                    ;
                    v5 = g_00b77c7a;
                    v6 = *(s32 *)v2;
                    if (v6 == *(s32 *)((u32)g_00b74c26 + v5 * 768)) {
                        ((T *)*(s32 *)((u32)g_00b74c4c + v5 * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdea, 1, 1, g_00ae3184, (u32)g_00de1f64, 0, 1021, v4, v3);
                    } else if (((T *)(u32)g_00b74450)->fn_007ffe40(v6) != 0 && a3 == 0) {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 33, 1, g_00aebdea, (u32)g_00de1f64, 0, 0, 0, v3);
                    } else {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1021, v4, v3);
                    }
                }
                v2 = v2 + 4;
                v1 = v1 + 1;
                *(s32 *)((*(u8 (*)[6])(whole_frame + 2)) + 2) = v2;
            } while (v1 < *(s16 *)(*(u8 (*)[6])(whole_frame + 2)));
        }
    }
    return 1;
}

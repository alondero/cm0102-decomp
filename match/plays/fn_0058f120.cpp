#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_0098f928[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009c7540[];
extern "C" u8 g_009c78b0[];
extern "C" u8 g_009c7970[];
extern "C" u8 g_009c79b4[];
extern "C" u8 g_009c79e4[];
extern "C" u8 g_009c7a14[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" void fn_00946a22(s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    s32 fn_0058f120(s32, s32);
    void fn_0068d040();
    void fn_0068d0d0(s32, s32);
};

s32 T::fn_0058f120(s32 a1, s32 a2)
{
    u8 whole_frame[1048];
    s32 self = (s32)this;




    u8 frame[4];

    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a2 != -1) {
        v1 = fn_00944e46(*(s32 *)(self + 4));
        v2 = 0;
        if (v1 == 0) {
            fn_00944cff((u32)g_009c7540, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 268)), (u32)((u8 *)&(*(u8 (*)[260])(whole_frame + 8)) + 4));
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 268)), (u32)((u8 *)&(*(u8 (*)[260])(whole_frame + 8)) + 4), 543, (u32)g_009c7a14);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            v2 = 0;
        } else {
            v2 = (u32)new fn_0068d020();
            v3 = fn_00945b00(*(s32 *)self, (u32)g_0098f928);
            if (v3 == 0) {
                fn_00944cff((u32)g_009c7540, v3, v3, (u32)((u8 *)&(*(u8 (*)[260])(whole_frame + 8)) + 4), (u32)(*(u8 (*)[256])(whole_frame + 268)));
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)((u8 *)&(*(u8 (*)[260])(whole_frame + 8)) + 4), (u32)(*(u8 (*)[256])(whole_frame + 268)), 554, (u32)g_009c79e4);
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7970);
                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c78b0, (u32)g_00ae24d0);
                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, v3);
                if (v2 != 0) {
                } else {
                    goto L20_l;
                }
            } else {
                fn_00946a22(v3, a1, 0);
                if (fn_00945bfe(v1, *(s32 *)(self + 4), 1, v3) != 1) {
                    fn_00944cff((u32)g_009c7540, 0, 0, (u32)((u8 *)&(*(u8 (*)[260])(whole_frame + 8)) + 4), (u32)(*(u8 (*)[256])(whole_frame + 268)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)((u8 *)&(*(u8 (*)[260])(whole_frame + 8)) + 4), (u32)(*(u8 (*)[256])(whole_frame + 268)), 566, (u32)g_009c79b4);
                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7970);
                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c78b0, (u32)g_00ae24d0);
                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                    fn_00945a09(v3);
                    if (v2 != 0) {
                    } else {
                        goto L20_l;
                    }
                } else {
                    ((T *)v2)->fn_0068d0d0(v1, *(s16 *)(self + 4));
                    fn_00945bfe((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v3);
                    if (*&(*(s32 *)(whole_frame + 4)) != -1) {
                        while (1) {
                            v4 = *&(*(s32 *)(whole_frame + 4));
                            if (a1 != a2) {
                                fn_00946a22(v3, v4, 0);
                                if (fn_00945bfe(v1, *(s32 *)(self + 4), 1, v3) == 1) {
                                    ((T *)v2)->fn_0068d0d0(v1, *(s16 *)(self + 4));
                                    if (*&(*(s32 *)(whole_frame + 4)) != a2) {
                                        fn_00945bfe((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v3);
                                        if (*&(*(s32 *)(whole_frame + 4)) == -1) {
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                } else {
                                    fn_00944cff((u32)g_009c7540, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 780)), (u32)(*(u8 (*)[256])(whole_frame + 524)));
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 780)), (u32)(*(u8 (*)[256])(whole_frame + 524)), 592, (u32)g_009c79b4);
                                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7970);
                                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c78b0, (u32)g_00ae24d0);
                                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                    fn_00945a09(v3);
                                    if (v2 != 0) {
                                        goto L19_l;
                                    }
                                    goto L20_l;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                    fn_00945a09(v3);
                    fn_009452ca(v1);
                    goto L17_l;
                }
            }
        L19_l:;
            ;
            ((T *)v2)->fn_0068d040();
            fn_00944c94(v2);
        L20_l:;
            ;
            fn_009452ca(v1);
            goto L21_l;
        }
    } else {
        goto L21_l;
    }
L17_l:;
    ;
    return v2;
L21_l:;
    ;
    v2 = 0;
    goto L17_l;
}

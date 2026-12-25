#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_0053dba0(s32, s32, s32, s32);
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_00540a50(s32, s32, s32);
s32 fn_005b7580(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005b2ae0(s32, s32);
    u32 fn_008aa550(s8, s32, s32, s32, s32, s32);
    s32 fn_008aa9d0(s32, s32, s32);
    s32 fn_008ab480(s32, s32);
};

u32 T::fn_008aa550(s8 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    u8 whole_frame[728];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (a1 < 0 || a1 > 19 || a2 == 0 || a3 < 100) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1af7);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)a2 = 0;
        if (a6 == 0 || *(s32 *)(self + 3557) != 0) {
            v5 = ((T *)self)->fn_008ab480(a1, a6);
            if (*(s32 *)(self + 16) > -1) {
                if (a6 != 0) {
                    v8 = *(s8 *)(self + 3562);
                    v9 = self + v8 * 1572;
                } else {
                    v8 = *(s8 *)(self + 3561);
                    v9 = self + v8 * 1572;
                }
                v7 = v9 + v8;
                v10 = a1 * 73;
                if (*(s8 *)(v10 + v7 + 453) != -5) {
                    fn_0053e140(*(s32 *)(v10 + v7 + 432), *(s32 *)(v10 + v7 + 436), *(s32 *)(v10 + v7 + 440), a2, a3, a5, *(s32 *)(v10 + v7 + 424));
                    goto L20_l;
                }
                if (a4 == 0) {
                    v6 = ((T *)self)->fn_008aa9d0(a1, (u32)&(*(s32 *)(whole_frame + 4)), a6);
                } else {
                    goto L34_l;
                }
            } else {
                if (v5 != 0) {
                    fn_0053dba0(v5, a2, a3, a5);
                    goto L20_l;
                }
                if (a4 != 0) {
                    goto L34_l;
                }
                v6 = ((T *)self)->fn_008aa9d0(a1, (u32)&(*(s32 *)(whole_frame + 4)), a6);
            }
            if (v6 != 0) {
                return fn_005b7580(((T *)(self + 3652))->fn_005b2ae0(*&(*(s32 *)(whole_frame + 4)), 0), a2, a3, 1);
            }
            goto L34_l;
        L20_l:;
            ;
            if ((s8)a5 == 5) {
                if (a6 != 0) {
                    v2 = *(s32 *)(self + 3557);
                } else {
                    v2 = *(s32 *)self;
                }
                v1 = 0;
                while (1) {
                    v3 = 0;
                    while (v3 < 50) {
                        v4 = *(s32 *)(v2 + v3 * 4 + 215);
                        if (v4 != 0 && v4 != v5) {
                            fn_0053dba0(v4, (u32)(*(u8 (*)[200])(whole_frame + 16)), 200, 5);
                            if (fn_0090c1d0((u32)(*(u8 (*)[200])(whole_frame + 16)), a2, 1, 0) == 0) {
                                return ((T *)self)->fn_008aa550(a1, a2, a3, a4, 2, a6);
                            }
                        }
                        v3 = v3 + 1;
                    }
                    v2 = fn_00540a50(v2, 0, 1);
                    if (v2 != 0 && v1 == 0) {
                        v1 = 1;
                    } else {
                        break;
                    }
                }
            }
        L34_l:;
            ;
            return 1;
        }
    }
    return 0;
}

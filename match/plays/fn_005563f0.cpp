#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8f18[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf6d0(s32);
    void fn_005563f0(s32);
    void fn_0068d0d0(s32, s32);
};

void T::fn_005563f0(s32 a1)
{
    u8 whole_frame[528];
    s32 self = (s32)this;



    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    if (((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a1) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 608);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v11 = ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a1);
        v10 = *(s32 *)g_00ae23b4 + *(s32 *)(v11 + 4) * 581;
        v2 = *(s32 *)a1 * 29 + *(s32 *)(self + 20);
        v1 = 0;
        v3 = v2;
        while (v1 < 4) {
            if (v1 != 3) {
                v7 = *(s8 *)v3;
                if (v7 != -1) {
                    v6 = *(s32 *)(*(s32 *)self + v7 * 4);
                    v12 = *(s32 *)(v6 + 23);
                    if (v12 != -1) {
                        v13 = *(s32 *)(v10 + 83);
                        if (v13 != 0) {
                            if (*(s32 *)v13 != v12) {
                            } else {
                                goto L13_l;
                            }
                        }
                    } else {
                        v5 = *(s32 *)(v6 + 27);
                        if (v5 != -1) {
                            v9 = *(s32 *)(v10 + 83);
                            if (v9 != 0) {
                                v8 = *(s32 *)(v9 + 113);
                                if (v8 != 0 && *(s32 *)v8 == v5) {
                                    goto L13_l;
                                }
                            }
                        } else {
                            goto L13_l;
                        }
                    }
                    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 4) = v1;
                    v4 = *(s32 *)v3;
                    *(s32 *)(*(u8 (*)[12])(whole_frame + 0)) = *(s32 *)a1;
                    *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 5) = v4;
                    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 9) = *(s8 *)(v3 + 4);
                    ((T *)(self + 28))->fn_0068d0d0((u32)(*(u8 (*)[12])(whole_frame + 0)), 10);
                    *(s32 *)v3 = -1;
                    *(s8 *)(v3 + 4) = -1;
                    *(s8 *)(v2 + 28) += 1;
                }
            }
        L13_l:;
            ;
            v1 = v1 + 1;
            v3 = v3 + 5;
        }
        return;
    }
}

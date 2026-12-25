#include "match.h"

extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
void fn_0053c190(s32, s32, s32, s32, s32);
s32 fn_00540a50(s32, s32, s32);
void fn_00541f90(s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_005402f0();

u32 fn_00541e60()
{
    u8 whole_frame[408];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    v2 = *(s32 *)g_00ae235c;
    v3 = 0;
    v4 = *(s32 *)g_00ae23b4;
    if (v2 > 0) {
        do {
            v16 = fn_00540a50(v4, (u32)&(*(s32 *)(whole_frame + 4)), 0);
            if (v16 != 0 && *(s32 *)(v16 + 83) != 0) {
                *(s8 *)(v4 + 580) = 1;
                if (*&(*(s32 *)(whole_frame + 4)) != 0) {
                    fn_00541f90(v4, (u32)(*(u8 (*)[400])(whole_frame + 8)), 1);
                    fn_00945333((u32)(*(u8 (*)[400])(whole_frame + 8)), 100, 4, (u32)fn_005402f0);
                    v11 = 0;
                    v8 = 0;
                    v12 = 100;
                    v15 = (u32)(*(u8 (*)[400])(whole_frame + 8));
                    do {
                        v14 = *(s32 *)v15;
                        if (v14 != 0) {
                            v13 = *(s32 *)(v14 + 97);
                            v11 = v11 + 1;
                            if (v13 != 0 && *(s8 *)(v13 + 15) >= 15) {
                                v8 = v8 + 1;
                            }
                        }
                        v15 = v15 + 4;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                    if (v11 > 48) {
                        v6 = 99;
                        v9 = v8;
                        do {
                            if (v11 <= 48) {
                                break;
                            }
                            v7 = *(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 8)) + (s8)v6 * 4);
                            if (v7 != 0) {
                                v10 = *(s32 *)(v7 + 97);
                                if (v10 != 0 && *(s8 *)(v10 + 15) >= 15) {
                                    if (v8 >= 3) {
                                        v9 = v8 - 1;
                                    } else {
                                        goto L20_l;
                                    }
                                }
                                fn_0053c190(*(s32 *)(v7 + 57), v7, 0, 1, 0);
                                v11 = v11 - 1;
                                v8 = v9;
                            }
                        L20_l:;
                            ;
                            v5 = v6 - 1;
                            v6 = (u8)v5;
                        } while (v5 >= 0);
                    }
                }
            } else {
                *(s8 *)(v4 + 580) = 0;
            }
            v1 = *(s32 *)g_00ae235c;
            v3 = v3 + 1;
            v4 = v4 + 581;
        } while (v3 < v1);
        return v1;
    }
    return v2;
}

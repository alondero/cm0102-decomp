#include "match.h"

extern "C" s32 g_00ae3168;
extern "C" s32 g_00ae316c;
extern "C" s32 g_00ae3170;
extern "C" s32 g_00aebde4;
extern "C" s32 g_00aebe0c;
s32 fn_005e3680(s32, s32, s32, s32, s32);

u32 fn_005e7f60(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8 whole_frame[128];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    u8 v8;
    u16 v9;
    s32 v10;
    u8 v11;
    s32 v12;
    u8 v13;
    s32 v14;
    s32 v15;
    v4 = g_00aebe0c;
    if (v4 == 0) {
        v3 = g_00aebde4;
        if (v3 != 0) {
            v2 = fn_005e3680(a1, a2, a3, a4, (u32)(*(u8 (*)[16])(whole_frame + 4)));
            if (v2 != 0) {
                v15 = g_00aebde4;
                *(s32 *)(*(u8 (*)[108])(whole_frame + 20)) = 108;
                v1 = ((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v15 + 100))(v15, (u32)(*(u8 (*)[16])(whole_frame + 4)), (u32)(*(u8 (*)[108])(whole_frame + 20)), 33, 0);
                if (v1 == 0) {
                    v5 = *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4);
                    v10 = *(s32 *)((*(u8 (*)[108])(whole_frame + 20)) + 36);
                    if (v5 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 12)) {
                        do {
                            if (*(s32 *)(*(u8 (*)[16])(whole_frame + 4)) <= *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 8)) {
                                v6 = *(s32 *)(*(u8 (*)[16])(whole_frame + 4));
                                do {
                                    v14 = g_00aebe0c;
                                    v9 = *(u16 *)v10;
                                    v12 = g_00ae316c;
                                    if (v14 == 0) {
                                        v13 = (u32)((v9 & g_00ae3168) * 256) / (u32)(g_00ae3168 + 1);
                                        v11 = (u32)((v9 & v12) * 256) / (u32)(v12 + 1);
                                        v8 = (u32)((v9 & g_00ae3170) * 256) / (u32)(g_00ae3170 + 1);
                                    }
                                    v8 = (v13 + v11 + v8) / 3;
                                    if (v14 != 0) {
                                        v7 = 0;
                                    } else if (v12 == 2016) {
                                        v7 = ((u8)(v8 & 248) * 32 | v8 & 0xfffc) * 8 | (u8)(v8 >> 3);
                                    } else {
                                        v7 = ((v8 & 0xfff8) * 32 | v8 & 0xfff8) * 4 | (u8)(v8 >> 3);
                                    }
                                    *(s16 *)v10 = v7;
                                    v10 = v10 + 2;
                                    v6 = v6 + 1;
                                    v11 = v8;
                                    v13 = v8;
                                } while (v6 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 8));
                                v11 = v8;
                                v13 = v8;
                            }
                            v10 = v10 + *(s32 *)((*(u8 (*)[108])(whole_frame + 20)) + 16) / 2 * 2 + *(s32 *)(*(u8 (*)[16])(whole_frame + 4)) * 2 - *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 8) * 2 - 2;
                            v5 = v5 + 1;
                        } while (v5 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 12));
                    }
                    return ((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)g_00aebde4 + 128))(g_00aebde4, 0);
                }
                return v1;
            }
            return v2;
        }
        return v3;
    }
    return v4;
}

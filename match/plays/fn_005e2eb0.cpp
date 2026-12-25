#include "match.h"

extern "C" __declspec(dllimport) void __stdcall GetWindowRect(s32, s32);
extern "C" u8 g_009671c0[];
extern "C" s32 g_00ae3144;
extern "C" s32 g_00ae3180;
extern "C" s32 g_00ae319c;
extern "C" s32 g_00ae31a4;
extern "C" s32 g_00aebde4;
extern "C" s32 g_00aebe0c;
extern "C" s32 g_00aebe10;
extern "C" s32 g_00aebe14;
extern "C" s32 g_00aebe28;
extern "C" s32 g_00b67a14;
extern "C" s32 g_00b67a20;
extern "C" s32 g_00b67a2c;
s32 fn_005e3680(s32, s32, s32, s32, s32);
void fn_005e7f60(s32, s32, s32, s32);

u32 fn_005e2eb0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8 whole_frame[32];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    v7 = g_00aebe0c;
    if (v7 == 0) {
        v29 = g_00ae31a4;
        if (v29 != 0) {
            v6 = g_00aebde4;
            if (v6 != 0) {
                if (v29 != v6) {
                    v5 = fn_005e3680(a1, a2, a3, a4, (u32)(*(u8 (*)[16])(whole_frame + 0)));
                    if (v5 != 0) {
                        if (g_00aebe28 != 0) {
                            fn_005e7f60(a1, a2, a3, a4);
                        }
                        if (g_00aebe14 != 0) {
                            v27 = g_00b67a14;
                            v24 = g_00b67a20;
                            v28 = v27 + 15;
                            v25 = v24 + 15;
                            v26 = v27 - 5;
                            v23 = v24 - 5;
                            if (v25 >= a3) {
                                v25 = a3;
                            }
                            if (v23 <= a1) {
                                v23 = a1;
                            }
                            if (v28 >= a4) {
                                v28 = a4;
                            }
                            if (v26 <= a2) {
                                v26 = a2;
                            }
                            if ((v28 - v26 > 0 ? v28 - v26 : 0) * (v25 - v23 > 0 ? v25 - v23 : 0) != 0) {
                                (*(void (__stdcall **)(s32))g_009671c0)(0);
                            }
                        }
                        if (g_00ae319c != 0) {
                            v22 = g_00aebde4;
                            *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8) += 1;
                            v21 = g_00ae31a4;
                            *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12) += 1;
                            ((void (__stdcall *)(s32, s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v21 + 28))(v21, *(s32 *)(*(u8 (*)[16])(whole_frame + 0)), *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 4), v22, (u32)(*(u8 (*)[16])(whole_frame + 0)), 16);
                        } else {
                            GetWindowRect(g_00b67a2c, (u32)(*(u8 (*)[16])(whole_frame + 16)));
                            v19 = *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 4);
                            v15 = *(s32 *)(*(u8 (*)[16])(whole_frame + 0));
                            v17 = *(s32 *)(*(u8 (*)[16])(whole_frame + 16)) + g_00ae3180;
                            v20 = *(s32 *)((*(u8 (*)[16])(whole_frame + 16)) + 4) + g_00ae3144 + v19;
                            v14 = *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8) + 1;
                            *(s32 *)((*(u8 (*)[16])(whole_frame + 16)) + 4) = v20;
                            v13 = *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12) + 1;
                            v16 = v17 + v15;
                            v18 = v20 + v13 - v19;
                            *(s32 *)(*(u8 (*)[16])(whole_frame + 16)) = v16;
                            *(s32 *)((*(u8 (*)[16])(whole_frame + 16)) + 12) = v18;
                            v12 = g_00aebde4;
                            *(s32 *)((*(u8 (*)[16])(whole_frame + 16)) + 8) = v16 + v14 - v15;
                            v11 = g_00ae31a4;
                            *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8) = v14;
                            *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12) = v13;
                            ((void (__stdcall *)(s32, s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v11 + 20))(v11, (u32)(*(u8 (*)[16])(whole_frame + 16)), v12, (u32)(*(u8 (*)[16])(whole_frame + 0)), 0x1000000, 0);
                        }
                        v1 = g_00aebe14;
                        if (v1 != 0) {
                            v9 = g_00b67a14;
                            v3 = g_00b67a20;
                            v10 = v9 + 15;
                            v4 = v3 + 15;
                            v8 = v9 - 5;
                            v2 = v3 - 5;
                            if (v4 >= a3) {
                                v4 = a3;
                            }
                            if (v2 <= a1) {
                                v2 = a1;
                            }
                            if (v10 >= a4) {
                                v10 = a4;
                            }
                            if (v8 <= a2) {
                                v8 = a2;
                            }
                            v1 = v4 - v2 > 0 ? v4 - v2 : 0;
                            if ((v10 - v8 > 0 ? v10 - v8 : 0) * v1 != 0) {
                                v1 = (*(s32 (__stdcall **)(s32))g_009671c0)(1);
                            }
                        }
                        g_00aebe10 = 1;
                        return v1;
                    }
                    return v5;
                }
            }
            return v6;
        }
    }
    return v7;
}

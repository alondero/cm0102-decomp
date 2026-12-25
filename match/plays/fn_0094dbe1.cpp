#include "match.h"

extern "C" u8 g_0097165c[];
extern "C" u8 g_009c3730[];
extern "C" s32 g_00de2f8c;
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00947480(s32);
extern "C" s32 fn_009488e0(s32);
extern "C" void fn_0094c3b0(s32, s32);
extern "C" s32 fn_0094dd44(s32, s32, s32, s32);
extern "C" s32 fn_0094e0f9(s32);
extern "C" s32 fn_0095128c(s32, s32, s32);
extern "C" s32 fn_00951300(s32, s32);

extern "C" s32 fn_0094dbe1(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v1 = fn_0094dd44(a1, a2, a3, a4);
    if (v1 == -1 && g_00de2f8c == 2 && fn_00951300(a2, 47) == 0) {
        v8 = fn_00947480((u32)g_0097165c);
        if (v8 != 0) {
            v2 = fn_00944e46(260);
            if (v2 != 0) {
                v7 = fn_0095128c(v8, v2, 259);
                while (1) {
                    if (v7 != 0 && *(s8 *)v2 != 0) {
                        v6 = fn_009488e0(v2) + v2 - 1;
                        v5 = *(s8 *)v6;
                        if (v5 == 92) {
                            if (v6 == fn_0094e0f9(v2)) {
                                goto L16_l;
                            }
                        } else if (v5 == 47) {
                            goto L16_l;
                        }
                        fn_0094c3b0(v2, (u32)g_009c3730);
                    L16_l:;
                        ;
                        v4 = fn_009488e0(v2);
                        if ((u32)(v4 + fn_009488e0(a2)) < 260) {
                            fn_0094c3b0(v2, a2);
                            v1 = fn_0094dd44(a1, v2, a3, a4);
                            if (v1 == -1) {
                                if (g_00de2f8c != 2) {
                                    if (v2 != fn_00951300(v2, 92) && v2 != fn_00951300(v2, 47)) {
                                        break;
                                    }
                                    v3 = v2 + 1;
                                    if (v3 != fn_00951300(v3, 92) && v3 != fn_00951300(v3, 47)) {
                                        break;
                                    }
                                }
                                v7 = fn_0095128c(v7, v2, 259);
                            } else {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
                fn_009452ca(v2);
            }
        }
    }
    return v1;
}

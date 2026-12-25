#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf434;
extern "C" s32 g_009cf60c;
extern "C" s32 g_009cf610;
extern "C" s32 g_009cf614;
extern "C" s32 g_009cf618;
extern "C" s32 g_009cf61c;
extern "C" s32 g_009cf620;
extern "C" s32 g_009cf764;
extern "C" s32 g_009cf7c0;
extern "C" u8 g_00a786f0[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s16 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_007ce220();
};

u32 T::fn_007ce220()
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    v22 = 0;
    v15 = 0;
    v21 = 0;
    v1 = 0;
    *(s16 *)(self + 62) = 164;
    v26 = fn_00944e46(984);
    *(s32 *)(self + 167) = v26;
    if (v26 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a786f0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 345);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v23 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            v25 = *(s32 *)(v23 + 87);
            if (v25 != 0) {
                v24 = *(s32 *)v25;
                if ((v24 == g_009cf61c || v24 == g_009cf618 || v24 == g_009cf614 || v24 == g_009cf7c0) && v22 < 768 && (fn_00540a50(v23, (u32)&(*(s32 *)(whole_frame + 4)), 1) == 0 || *&(*(s32 *)(whole_frame + 4)) != 0)) {
                    v1 = v1 + 1;
                    *(s32 *)(v22 + *(s32 *)(self + 167)) = v23;
                    *(s8 *)(v22 + *(s32 *)(self + 167) + 4) = 0;
                    *(s8 *)(v22 + *(s32 *)(self + 167) + 5) = 0;
                    v22 = v22 + 6;
                }
            }
            v23 = v23 + 581;
            v21 = v21 + 1;
        } while (v21 < *(s32 *)g_00ae235c);
        v15 = 0;
    }
    v17 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > 0) {
        v16 = v1 * 6;
        do {
            v20 = *(s32 *)(v17 + 87);
            if (v20 != 0) {
                v19 = *(s32 *)v20;
                if (v19 != g_009cf620) {
                    if (v19 == g_009cf764) {
                        v18 = *(s32 *)(v17 + 83);
                        if (v18 == 0 || *(s32 *)v18 != g_009cf434) {
                            goto L25_l;
                        }
                    } else {
                        goto L25_l;
                    }
                }
                if (v16 < 768 && (fn_00540a50(v17, (u32)&(*(s32 *)(whole_frame + 4)), 1) == 0 || *&(*(s32 *)(whole_frame + 4)) != 0)) {
                    v1 = v1 + 1;
                    *(s32 *)(v16 + *(s32 *)(self + 167)) = v17;
                    *(s8 *)(v16 + *(s32 *)(self + 167) + 4) = 0;
                    *(s8 *)(v16 + *(s32 *)(self + 167) + 5) = 0;
                    v16 = v16 + 6;
                }
            }
        L25_l:;
            ;
            v17 = v17 + 581;
            v15 = v15 + 1;
        } while (v15 < *(s32 *)g_00ae235c);
    }
    v13 = *(s32 *)g_00ae23b4;
    v11 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v12 = v1 * 6;
        do {
            v14 = *(s32 *)(v13 + 87);
            if (v14 != 0 && *(s32 *)v14 == g_009cf610 && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v12 + *(s32 *)(self + 167)) = v13;
                *(s8 *)(v12 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(v12 + *(s32 *)(self + 167) + 5) = 0;
                v12 = v12 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v11 = v11 + 1;
            v13 = v13 + 581;
        } while (v11 < *(s32 *)g_00ae235c);
    }
    v9 = *(s32 *)g_00ae23b4;
    v7 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v8 = v1 * 6;
        do {
            v10 = *(s32 *)(v9 + 87);
            if (v10 != 0 && *(s32 *)v10 == g_009cf60c && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v8 + *(s32 *)(self + 167)) = v9;
                *(s8 *)(v8 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(v8 + *(s32 *)(self + 167) + 5) = 0;
                v8 = v8 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v7 = v7 + 1;
            v9 = v9 + 581;
        } while (v7 < *(s32 *)g_00ae235c);
    }
    v6 = fn_0090cfc0(18);
    v4 = *(s32 *)(self + 167);
    v3 = v1 * 6 + v4;
    v2 = *(s32 *)(v3 - 6);
    v5 = (s16)(v1 - v6 - 1) * 6;
    *(s32 *)(v3 - 6) = *(s32 *)(v5 + v4);
    *(s32 *)(v5 + *(s32 *)(self + 167)) = v2;
    return v1 == *(s16 *)(self + 62);
}

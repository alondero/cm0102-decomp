#include "match.h"
#include "classes.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf458[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2d0c[];
extern "C" u8 g_00ae2d1c[];
extern "C" u8 g_00de1f54[];
s32 fn_0053b900(s32);
s32 fn_005b7d20(s32);
struct T {
    Date fn_0054c8e0(s32);
    s32 fn_004cf5a0(s32);
    void fn_00842c00(s32, s32);
    s32 fn_00842e10(s32, s32, s32);
    s32 fn_008cca10(s32, s32);
};

void T::fn_00842c00(s32 a1, s32 a2)
{
    s32 count;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v12 = *(s32 *)(a1 + 97);
    if (v12 != 0 && (a2 != 0 || *(s16 *)(v12 + 11) >= 0x157c) && (s8)(*(s8 *)(*(s32 *)a1 * 79 + *(s32 *)g_00ae2d0c + 11) & 48) != 16 && *(s8 *)(a1 + 61) == 11 && (*(s32 *)(a1 + 36) == 0 || *(s8 *)(a1 + 40) != 5)) {
        v11 = *(s32 *)(a1 + 26);
        if ((v11 == 0 || *(s32 *)v11 != *(s32 *)g_009cf458) && ((T *)*(s32 *)g_00de1f54)->fn_008cca10(a1, 0) == 0) {
            if (*(s32 *)(a1 + 57) != 0) {
                u8 local_14[8];
                *(Words2 *)local_14 = *(Words2 *)&((T *)(u32)g_00ae2c90)->fn_0054c8e0(200);
                if (date_earlier((u32)local_14, a1 + 62) != 0) {
                    v10 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
                    if (v10 != 0 && (s8)(*(s8 *)(v10 + 79) & 240) != 112 && *(s32 *)(v10 + 69) == 0) {
                        return;
                    }
                }
            }
            v6 = club_of(a1);
            v8 = ((Bits0_4 *)(*(s32 *)a1 * 79 + *(s32 *)g_00ae2d0c + 11))->field;
            v3 = fn_005b7d20(*(s32 *)(a1 + 97));
            if ((s8)(v3 & 2) != 0) {
                v3 = v3 | 4;
            }
            if ((s8)(v3 & 8) != 0) {
                v3 = v3 | 16;
            }
            if ((s8)(v3 & 32) != 0) {
                v3 = v3 | 16;
            }
            if ((s8)(v3 & 128) != 0) {
                v3 = v3 | 256;
            }
            if ((s16)(v3 & 2048) != 0) {
                v3 = v3 | 1024;
            }
            v9 = *(s32 *)g_00ae235c;
            v5 = *(s32 *)g_00ae2d1c;
            count = 0;
            if (v9 > 0) {
                while (1) {
                    v4 = *(s32 *)g_00ae23b4 + *(s32 *)v5 * 581;
                    if (v8 < 5) {
                        if (fn_0053b900(v4) == 0 && v6 != v4 && *(s32 *)(a1 + 57) != v4 && ((T *)((s32)this))->fn_00842e10(a1, v4, v3) != 0) {
                            v8 = v8 + 1;
                        }
                        v1 = *(s32 *)g_00ae235c;
                        count++;
                        v5 = v5 + 4;
                        ;
                        if (count >= v1) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
        }
    }
}

#include "match.h"
#include "classes.h"
void before() {}
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };

extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b6b7c0;
#pragma pack(push, 1)
struct Held { u8 head[287]; fn_00453c30_00453c10 sides[2]; u8 tail[17]; };
#pragma pack(pop)
struct T {
    u8 fn_006ab670(s32, s32);
    s32 fn_00729600(s32, s32);
};

u8 T::fn_006ab670(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    u8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Held held;
    if (a1 != 0 && ((T *)g_00b6b7c0)->fn_00729600(a2, (u32)&held) != 0) {
        v5 = 0;
        v8 = *(s32 *)g_00ae23bc;
        v4 = (u32)&held + 400;
        while (1) {
            v6 = 0;
            v3 = v4;
            while (v6 < 20) {
                v7 = *(s32 *)v3;
                if (v7 != -1 && a1 == v8 + v7 * 110) {
                    if (held.head[76] != 0) {
                        if (v6 >= 11) {
                        } else {
                            goto L13_l;
                        }
                    } else if (v6 < 11) {
                        goto L13_l;
                    }
                }
                v6 = v6 + 1;
                v3 = v3 + 73;
            }
            v4 = v4 + 1573;
            v5 = v5 + 1;
            if (v5 >= 2) {
                break;
            }
            continue;
        L13_l:;
            ;
            v2 = *(u8 *)(v3 + 53);
            if (v2 < 7) {
                v1 = -1;
                return v1;
            }
            if (v2 > 7) {
                v1 = 1;
                return v1;
            }
            goto L24_l;
        }
    } else {
    }
L24_l:;
    ;
    v1 = 0;
    return v1;
}

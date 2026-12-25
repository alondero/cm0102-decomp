#include "match.h"

extern "C" s32 g_00de441c;
extern "C" u8 g_00de4521[];
extern "C" s32 fn_00951d10(s32, s32);

extern "C" u32 fn_0094e277(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    u8 v3;
    if (g_00de441c == 0) {
        return fn_00951d10(a1, a2);
    }
    if (*(s8 *)a1 != 0) {
        do {
            if (*(s8 *)a2 != 0) {
                v1 = a2;
                do {
                    v3 = *(u8 *)v1;
                    if ((s8)(*(s8 *)((u32)g_00de4521 + v3) & 4) != 0) {
                        if (v3 == (u8)*(s8 *)a1 && *(s8 *)(v1 + 1) == *(s8 *)(a1 + 1)) {
                            break;
                        }
                        v2 = v1 + 1;
                        if (*(s8 *)(v1 + 1) != 0) {
                        } else {
                            break;
                        }
                    } else {
                        v2 = v1;
                        if (v3 == (u8)*(s8 *)a1) {
                            break;
                        }
                    }
                    v1 = v2 + 1;
                } while (*(s8 *)v1 != 0);
            } else {
                v1 = a2;
            }
            if (*(s8 *)v1 != 0) {
                break;
            }
            if ((s8)(*(s8 *)((u32)g_00de4521 + *(u8 *)a1) & 4) != 0) {
                a1 = a1 + 1;
                if (*(s8 *)a1 == 0) {
                    break;
                }
            }
            a1 = a1 + 1;
        } while (*(s8 *)a1 != 0);
    }
    return *(s8 *)a1 != 0 ? a1 : 0;
}

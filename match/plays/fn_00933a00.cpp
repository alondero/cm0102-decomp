#include "match.h"

extern "C" u8 g_00ad6ad8[];
s8 fn_0090c2f0(s32);
extern "C" s32 fn_00946540(s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);

u32 fn_00933a00(s32 a1, s32 a2)
{
    s32 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    v4 = 0;
    if (strcmp((s8 *)a2, (s8 *)g_00ad6ad8) != 0) {
        if (strcmp((s8 *)a2, (s8 *)a1) != 0 && *(s8 *)a1 != 0) {
            v1 = 0;
            do {
                v3 = *(s8 *)(v1 + a1);
                if (v3 == 42) {
                    if (*(s8 *)(v1 + a1 + 1) == 46) {
                        while (*(s8 *)(v4 + a2) != 46 || fn_00946540(v4 + a2 + 1, 46) != 0) {
                            if (*(s8 *)(v4 + a2) == 0) {
                                goto L3_l;
                            }
                            v4 = v4 + 1;
                        }
                        v1 = v1 + 1;
                    } else {
                        return *(s8 *)(v1 + a1 + 1) == 0;
                    }
                } else {
                    v2 = fn_0090c2f0(*(s8 *)(v4 + a2));
                    if (fn_0090c2f0(v3) != v2) {
                        goto L3_l;
                    }
                }
                v1 = v1 + 1;
                v4 = v4 + 1;
            } while (*(s8 *)(v1 + a1) != 0);
        }
        return 1;
    }
L3_l:;
    ;
    return 0;
}

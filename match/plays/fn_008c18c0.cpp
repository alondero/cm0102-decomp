#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b67a44;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00dd7f00;
void fn_00547af0(s32, s32, s32);
s32 fn_00547d60(s32, s32);
void fn_00547e70(s32, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    void fn_0068d080();
    s32 fn_0068d1b0();
    s32 fn_00696940(s32, s32);
    void fn_00697430(s32, s32);
    void fn_006a0990(s32, s32, s32);
    s32 fn_007875e0(s32);
    void fn_0086d800(s32);
    void fn_008c18c0();
    void fn_008c1af0(s32, s32, s32, s32, s32);
    void fn_008df9b0(s32);
};

void T::fn_008c18c0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    List found;
    List empty;
    v1 = self + 2348;
    *(s32 *)&found = *(s32 *)v1;
    *(s32 *)((u8 *)&found + 4) = *(s32 *)(v1 + 4);
    *(s32 *)((u8 *)&found + 8) = *(s32 *)(v1 + 8);
    *(s16 *)((u8 *)&found + 12) = *(s16 *)(v1 + 12);
    *(s32 *)((u8 *)&found + 10) = *(s32 *)((u8 *)&found + 2);
    v2 = ((T *)(u32)(u8 *)&found)->fn_0068d1b0();
    if (v2 != 0) {
        do {
            v5 = *(s32 *)g_00ae23bc + *(s32 *)v2 * 110;
            v3 = club_of(v5);
            if (v3 != 0) {
                if (((T *)g_00b7431c)->fn_007875e0(v3) != 0) {
                    if (*(s8 *)(v2 + 4) == 0) {
                        v8 = ((T *)g_00b67a44)->fn_00696940(v5, v3);
                        if ((s16)v8 != 0) {
                            ((T *)g_00b67a44)->fn_006a0990(v5, v3, v8);
                            goto L18_l;
                        }
                        if (*(s8 *)(v2 + 4) == 0) {
                            fn_00547e70(v5, v3, 0);
                            v7 = *(s32 *)(v3 + 207);
                            if (v7 != 0) {
                                fn_00547af0(v5, v7, 1);
                            }
                        }
                        ((T *)g_00b67a44)->fn_00697430(v5, v3);
                    } else {
                        goto L17_l;
                    }
                }
                if (*(s8 *)(v2 + 4) == 0) {
                    v6 = fn_0090cfc0(*(s8 *)(v5 + 91));
                    if (v6 < fn_0090cfc0(20) || fn_00547d60(v5, v3) != 0) {
                        fn_00547af0(v5, *(s32 *)(v3 + 207), 1);
                    }
                }
            L17_l:;
                ;
                ((T *)g_00dd7f00)->fn_0086d800(v5);
                ((T *)self)->fn_008df9b0(v5);
                ((T *)self)->fn_008c1af0(v5, v3, *(s8 *)(v2 + 4), *(s32 *)(v2 + 5), 0);
            }
        L18_l:;
            ;
            v2 = ((T *)(u32)(u8 *)&found)->fn_0068d1b0();
        } while (v2 != 0);
    }
    *(s32 *)&found = *(s32 *)&empty;
    *(s32 *)((u8 *)&found + 4) = *(s32 *)((u8 *)&empty + 4);
    *(s16 *)((u8 *)&found + 12) = *(s16 *)((u8 *)&empty + 12);
    *(s32 *)((u8 *)&found + 8) = *(s32 *)((u8 *)&empty + 8);
    ((T *)v1)->fn_0068d080();
}

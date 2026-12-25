#include "match.h"

extern "C" u8 g_009899e0[];
extern "C" u8 g_0098dedc[];
extern "C" u8 g_0098dee0[];
extern "C" u8 g_0098f928[];
extern "C" s32 g_009cf488;
s32 fn_00540a50(s32, s32, s32);
s32 fn_00545880(s32);
s32 fn_0090bde0(s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

u32 fn_00460450(u32 a1, u32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v8 = *(s32 *)&a1;
    if (v8 != 0) {
        v9 = *(s32 *)(v8 + 83);
        if (v9 != 0 && *(s32 *)v9 == g_009cf488) {
            v7 = fn_00540a50(v8, (u32)&a1, 1);
            if (*(s32 *)&a1 != 0) {
                v7 = v8;
            }
            v5 = fn_00545880(v7);
            if (v5 != 0) {
                v4 = 0;
                switch (strlen((s8 *)*(s32 *)g_0098dedc) + 1) {
                default:
                    v3 = 0;
                    v6 = (u32)g_0098dedc;
                    while (1) {
                        if (strcmp((s8 *)*(s32 *)v6, (s8 *)v5) == 0) {
                            v2 = fn_0090bde0((u32)g_009899e0, *(s32 *)((u32)g_0098dee0 + v3));
                            if (v2 != 0) {
                                v1 = fn_00945b00(v2, (u32)g_0098f928);
                                if (v1 != 0) {
                                    strcpy((s8 *)*(s32 *)((u8 *)&a1 + 4), (s8 *)v2);
                                    fn_00945a09(v1);
                                    return 1;
                                }
                                break;
                            }
                        }
                        v4 = v4 + 1;
                        v3 = v4 * 8;
                        v6 = (u32)g_0098dedc + v3;
                        switch (strlen((s8 *)*(s32 *)((u32)g_0098dedc + v3)) + 1) {
                        default:
                            break;
                        case 1:
                            goto L14_l;
                        }
                    }
                    break;
                case 1:
                    break;
                }
            }
        }
    }
L14_l:;
    ;
    return 0;
}

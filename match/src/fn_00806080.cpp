#include "match.h"

extern "C" u8 g_00dd6bfc[];
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_00806260(s32, s32, s32);

u32 fn_00806080(s32 a1, s32 a2)
{
    if (a1 != 0 && a2 != 0) {
        fn_0053dba0(a1, (u32)g_00dd6bfc, 200, 1);
        if (fn_00806260((u32)g_00dd6bfc, a2, 0) != 0) {
            return 1;
        }
        fn_0053dba0(a1, (u32)g_00dd6bfc, 200, 2);
        if (fn_00806260((u32)g_00dd6bfc, a2, 0) != 0) {
            return 1;
        }
        fn_0053dba0(a1, (u32)g_00dd6bfc, 200, 3);
        if (fn_00806260((u32)g_00dd6bfc, a2, 0) != 0) {
            return 1;
        }
        fn_0053dba0(a1, (u32)g_00dd6bfc, 200, 4);
        if (fn_00806260((u32)g_00dd6bfc, a2, 0) != 0) {
            return 1;
        }
        fn_0053dba0(a1, (u32)g_00dd6bfc, 200, 5);
        if (fn_00806260((u32)g_00dd6bfc, a2, 0) != 0) {
            return 1;
        }
        fn_0053dba0(a1, (u32)g_00dd6bfc, 200, 6);
        if (fn_00806260((u32)g_00dd6bfc, a2, 0) != 0) {
            return 1;
        }
        fn_0053dba0(a1, (u32)g_00dd6bfc, 200, 7);
        if (fn_00806260((u32)g_00dd6bfc, a2, 0) != 0) {
            return 1;
        }
    }
    return 0;
}

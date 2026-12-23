#include "match.h"

extern "C" u8 g_00ae2350[];
extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0068d040();
    void fn_007a56f0();
};

void T::fn_007a56f0()
{
    s32 *param_1 = (s32 *)this;
    s32 iVar1;
    s32 iVar2;
    if (param_1[1] != 0) {
        fn_009452ca((u32)param_1[1]);
        param_1[1] = 0;
    }
    if (param_1[4] != 0) {
        fn_009452ca((u32)param_1[4]);
        param_1[4] = 0;
    }
    if (param_1[7] != 0) {
        fn_009452ca((u32)param_1[7]);
        param_1[7] = 0;
    }
    if (param_1[0xf] != 0) {
        fn_009452ca((u32)param_1[0xf]);
        param_1[0xf] = 0;
    }
    if (param_1[0] != 0) {
        iVar2 = 0;
        if (0 < *(s32 *)g_00ae2350) {
            do {
                iVar1 = *(s32 *)((u32)param_1[0] + (u32)iVar2 * 4u);
                if (iVar1 != 0) {
                    ((T *)iVar1)->fn_0068d040();
                    fn_00944c94((void *)(u32)iVar1);
                }
                iVar2 = iVar2 + 1;
            } while (iVar2 < *(s32 *)g_00ae2350);
        }
        fn_009452ca((u32)param_1[0]);
        param_1[0] = 0;
    }
}

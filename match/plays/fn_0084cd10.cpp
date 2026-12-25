#include "match.h"

extern "C" u8 g_0098f928[];
extern "C" u8 g_00a827fc[];
extern "C" u8 g_00a82800[];
extern "C" u8 g_00a82808[];
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945bfe(s32, s32, s32, s32);
extern "C" s32 fn_00946fa0(s32, s32, s32);
struct T {
    u32 fn_0084cd10(s8, u32);
};

u32 T::fn_0084cd10(s8 a1, u32 a2)
{
    u8 whole_frame[88];
    s32 self = (s32)this;






    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    v9 = *(s32 *)(self + 40);
    *&(*(s32 *)(whole_frame + 0)) = 0;
    if (v9 != 0) {
        v1 = fn_00945b00(*(s32 *)&a2, (u32)g_0098f928);
        if (v1 != 0) {
            fn_00945bfe((u32)(*(u8 (*)[8])(whole_frame + 44)), 44, 1, v1);
            if (fn_00946fa0((u32)(*(u8 (*)[8])(whole_frame + 44)), (u32)g_00a82808, 4) == 0 && fn_00946fa0((u32)&(*(s32 *)(whole_frame + 52)), (u32)g_00a82800, 4) == 0 && fn_00946fa0((u32)(*(u8 (*)[32])(whole_frame + 56)), (u32)g_00a827fc, 3) == 0) {
                *(s32 *)(*(u8 (*)[20])(whole_frame + 4)) = 0;
                *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) = 0;
                v6 = *(s32 *)((*(u8 (*)[32])(whole_frame + 56)) + 20);
                *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = 0;
                *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = 0;
                *(s16 *)(*(u8 (*)[20])(whole_frame + 4)) = *(s16 *)((*(u8 (*)[32])(whole_frame + 56)) + 8);
                *(s16 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = 0;
                v5 = *(s32 *)((*(u8 (*)[32])(whole_frame + 56)) + 12);
                *(s16 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = v6;
                v8 = *(u16 *)((*(u8 (*)[32])(whole_frame + 56)) + 10) > 1 ? 2 : 1;
                *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) = v5;
                *(s16 *)((*(u8 (*)[20])(whole_frame + 4)) + 2) = v8;
                v4 = (u16)v6 * v5;
                *(s32 *)(*(u8 (*)[20])(whole_frame + 24)) = 0;
                *(s16 *)((*(u8 (*)[20])(whole_frame + 4)) + 14) = *(s16 *)((*(u8 (*)[32])(whole_frame + 56)) + 22);
                v7 = *(s32 *)((*(u8 (*)[32])(whole_frame + 56)) + 28);
                *(s32 *)((*(u8 (*)[20])(whole_frame + 24)) + 4) = 0;
                *(s32 *)&a2 = v7;
                *(s32 *)((*(u8 (*)[20])(whole_frame + 24)) + 8) = 0;
                *(s32 *)((*(u8 (*)[20])(whole_frame + 24)) + 8) = v7;
                *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = v4;
                *(s32 *)((*(u8 (*)[20])(whole_frame + 24)) + 12) = 0;
                *(s32 *)((*(u8 (*)[20])(whole_frame + 24)) + 16) = 0;
                v2 = self + a1 * 4;
                v3 = *(s32 *)(self + 40);
                *(s32 *)((*(u8 (*)[20])(whole_frame + 24)) + 16) = (u32)(*(u8 (*)[20])(whole_frame + 4));
                *(s32 *)(*(u8 (*)[20])(whole_frame + 24)) = 20;
                *(s32 *)((*(u8 (*)[20])(whole_frame + 24)) + 4) = 226;
                if (((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)v3 + 12))(v3, (u32)(*(u8 (*)[20])(whole_frame + 24)), v2, 0) == 0 && ((s32 (__stdcall *)(s32, s32, s32, s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)v2 + 44))(*(s32 *)v2, 0, *(s32 *)&a2, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&a2, 0, 0, 0) == 0) {
                    fn_00945bfe(*&(*(s32 *)(whole_frame + 0)), 1, *(s32 *)&a2, v1);
                    fn_00945a09(v1);
                    if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)v2 + 76))(*(s32 *)v2, *&(*(s32 *)(whole_frame + 0)), *(s32 *)&a2, 0, 0) != 0) {
                        *(s32 *)v2 = 0;
                        return 0;
                    }
                    return 1;
                }
                *(s32 *)v2 = 0;
            }
            fn_00945a09(v1);
        }
    }
    return 0;
}

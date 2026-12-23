#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00b7431c[];
struct T {
    u8 fn_005986b0();
    u32 fn_005a0590(u32);
    void fn_006a9350(u32, s8, s8);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
};

void T::fn_006a9350(u32 arg2, s8 arg3, s8 arg4)
{
    u32 self = (u32)this;
    u32 obj;
    u32 v0;
    u32 v1;
    u32 self_dword0;
    s16 field_word;
    u8 al;
    s8 cvar;
    u8 flag;
    s32 f4;
    u32 f0;
    if (arg2 != 0) {
        obj = ((T *)*(u32 *)g_00ae2a38)->fn_005a0590(arg2);
        if (obj != 0) {
            Message o_local_ec(0x1786u, 0u);
            ((T *)(u8 *)&o_local_ec)->fn_00785790(0u, *(u32 *)arg2);
            ((T *)(u8 *)&o_local_ec)->fn_00785790(1u, (u32)(s32)arg3);
            ((T *)(u8 *)&o_local_ec)->fn_00785790(2u, (u32)(s32)arg4);
            ((T *)(u8 *)&o_local_ec)->fn_00785790(3u, (u32)(s32)*(s16 *)(*(u32 *)self + *(u32 *)arg2 * 73u + 6u));
            al = ((T *)obj)->fn_005986b0();
            cvar = (s8)al;
            if (cvar < -2 || cvar >= 0) {
                flag = 0u;
            } else {
                flag = 1u;
            }
            f4 = *(s32 *)(obj + 4u);
            if (f4 > 0) {
            } else {
                if (f4 < 0) {
                    flag = 1u;
                } else {
                    if (*(u32 *)obj < 1000000u) {
                        flag = 1u;
                    }
                }
            }
            ((T *)(u8 *)&o_local_ec)->fn_00785790(4u, (u32)(s32)(s8)flag);
            ((T *)(u8 *)&o_local_ec)->fn_00785790(5u, 0u);
            ((T *)(void *)*(u32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_local_ec, arg2);
        }
    }
}

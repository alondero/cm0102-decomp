#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];
s32 fn_0090cfc0(s32);
struct T {
    void fn_0074ae60(u32);
    u32 fn_00785790(u32, u32);
    u32 fn_007863f0(u32, u32);
    u32 fn_00786780(u32);
};

void T::fn_0074ae60(u32 param_1)
{
    u32 unused_this = (u32)this;
    u32 p;
    u32 q;
    u32 v0;
    s32 s;
    s32 r;
    u32 n1;
    u32 g;
    u32 v53;
    s32 first_path;
    p = param_1;
    if (p != 0 && *(u32 *)(p + 0x53) != 0) {
        q = *(u32 *)(p + 0x69);
        if (q != 0 && *(u32 *)(q + 0x38) != 0 && *(u32 *)(p + 0x57) != 0) {
            Message o_scratch(0x1790u, 0u);
            ((T *)(void *)(u8 *)&o_scratch)->fn_00785790(0u, *(u32 *)p);
            ((T *)(void *)(u8 *)&o_scratch)->fn_00785790(1u, (u32)(s32)(s16)*(u16 *)(p + 0x80));
            r = fn_0090cfc0(2);
            ((T *)(void *)(u8 *)&o_scratch)->fn_00785790(2u, (u32)r);
            first_path = 0;
            if ((s16)*(u16 *)(p + 0x80) >= 0x2328) {
                n1 = *(u32 *)(p + 0x57);
                if (n1 != 0 && (s16)*(u16 *)(n1 + 0x69) > 0x0c) {
                    first_path = 1;
                }
            }
            if (first_path) {
                g = *(u32 *)g_00b7431c;
                ((T *)(void *)g)->fn_00786780((u32)(u8 *)&o_scratch);
            } else {
                v53 = *(u32 *)(p + 0x53);
                g = *(u32 *)g_00b7431c;
                ((T *)(void *)g)->fn_007863f0((u32)(u8 *)&o_scratch, v53);
            }
        }
    }
}

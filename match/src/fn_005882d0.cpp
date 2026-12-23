#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];
u32 fn_005444a0(s32, s32);
struct T {
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
    u32 fn_007875e0(u32);
};

void fn_005882d0(void *arg_04, void *arg_08)
{
    u32 a;
    u32 b;
    u32 p0;
    u32 p1;
    u32 p2;
    u32 p3;
    u32 p4;
    u32 v;
    u32 flag;
    u32 g;
    a = (u32)arg_04;
    b = (u32)arg_08;
    if (a == 0) {
        return;
    }
    if (*(u32 *)(a + 0x61) == 0) {
        return;
    }
    if (b == 0) {
        return;
    }
    if (*(u32 *)(a + 0x39) != 0) {
        if (((T *)(void *)*(u32 *)g_00b7431c)->fn_007875e0(*(u32 *)(a + 0x39)) == 0) {
            return;
        }
    }
    Message o_buf(0xbc8u, 0);
    ((T *)(void *)(u8 *)&o_buf)->fn_00785790(0, *(u32 *)a);
    ((T *)(void *)(u8 *)&o_buf)->fn_00785790(1, *(u32 *)(*(u32 *)(a + 4) + 0x33));
    ((T *)(void *)(u8 *)&o_buf)->fn_00785790(2, *(u32 *)(*(u32 *)(a + 8) + 0x33));
    ((T *)(void *)(u8 *)&o_buf)->fn_00785790(3, *(u32 *)(*(u32 *)(a + 0xc) + 0x33));
    ((T *)(void *)(u8 *)&o_buf)->fn_00785790(4, *(u32 *)b);
    if (fn_005444a0((s32)a, 0) != 0) {
        ((T *)(void *)(u8 *)&o_buf)->fn_00785790(5, 1u);
    } else {
        ((T *)(void *)(u8 *)&o_buf)->fn_00785790(5, 0u);
    }
    ((T *)(void *)*(u32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_buf, *(u32 *)(a + 0x39));
}

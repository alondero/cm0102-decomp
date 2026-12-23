#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099b80c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct T {
    void fn_0048ece0(u32, u32, u32, s8);
    u32 fn_00785790(u32, u32);
    u32 fn_007862d0(void *, u32);
};

void T::fn_0048ece0(u32 first, u32 second, u32 third, s8 fourth)
{
    u32 self = (u32)this;
    u8 work__1e0[256];
    u8 work__e0[256];
    u32 required;
    u32 pointer;
    u32 optional;
    u32 value;
    u32 receiver;
    u32 result;
    u32 version;
    required = second;
    if (required == 0) {
        fn_00944cff((u32)g_0099b80c, 0, 0, (void *)(u8 *)&work__1e0, (void *)(u8 *)&work__e0);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u8 *)&work__1e0, (u8 *)&work__e0, 0x897u);
        result = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        result;
        return;
    }
    Message o_work(35, 0);
    pointer = *(u32 *)(self + 4u);
    value = *(u32 *)pointer;
    ((T *)(u8 *)&o_work)->fn_00785790(0, value);
    value = *(u32 *)required;
    ((T *)(u8 *)&o_work)->fn_00785790(1, value);
    pointer = third;
    value = pointer != 0 ? *(u32 *)pointer : 0xffffffffu;
    ((T *)(u8 *)&o_work)->fn_00785790(2, value);
    optional = first;
    value = optional != 0 ? *(u32 *)optional : 0xffffffffu;
    ((T *)(u8 *)&o_work)->fn_00785790(3, value);
    value = (u32)(s32)fourth;
    ((T *)(u8 *)&o_work)->fn_00785790(4, value);
    pointer = *(u32 *)(self + 4u);
    receiver = *(u32 *)g_00b7431c;
    result = ((T *)receiver)->fn_007862d0((void *)(u8 *)&o_work, pointer);
    if (optional != 0) {
        receiver = *(u32 *)g_00b7431c;
        result = ((T *)receiver)->fn_007862d0((void *)(u8 *)&o_work, optional);
    }
    result;
}

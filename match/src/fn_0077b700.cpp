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
extern "C" u8 g_00a649e8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
void fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
void fn_0077b850();
void fn_0077bb30();
struct T {
    u32 fn_00785830(u32);
    u32 fn_00786b70(u32, u32, void *);
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

void fn_0077b700(u32 first, u32 second)
{
    u8 work__1e0[256];
    u8 work__e0[256];
    u32 saved;
    u32 type;
    u32 receiver;
    u32 value;
    u32 version;
    Message o_work(0, 0);
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0077b850, (u32)fn_0077bb30, 0, 0, 0) == 0) {
        return;
    }
    saved = first;
    if (saved != 0) {
        if (((T *)*(u32 *)g_00b7431c)->fn_00786b70(saved, second, (void *)(u8 *)&o_work) == 0) {
            fn_00944cff((u32)g_00a649e8, 0, 0, (void *)(u8 *)&work__1e0, (void *)(u8 *)&work__e0);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u8 *)&work__1e0, (u8 *)&work__e0, 0x4au);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
            return;
        }
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(0, 1, 0);
    value = saved != 0 ? ((T *)(u8 *)&o_work)->fn_00785830(0) : 0;
    ((T *)(u32)g_00b74450)->fn_007ff270(1, value, 0);
}

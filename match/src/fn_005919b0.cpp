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
extern "C" u8 g_009c7a48[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
struct fn_004ae5c0 { u8 body[0x8]; fn_004ae5c0(u32); };
void fn_00591b70();
void fn_00591dc0();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

u32 fn_005919b0(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth, u32 seventh)
{
    u8 scratch__104[256];
    u8 scratch__4[256];
    u32 object;
    u32 result;
    u32 text;
    if (first == 0 || second == 0 || third == 0) {
        fn_00944cff((u32)g_009c7a48, 0, 0, (u32)(u8 *)&scratch__104, (u32)(u8 *)&scratch__4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(u8 *)&scratch__104, (u32)(u8 *)&scratch__4, 0x611);
        result = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return result;
    }
    object = (u32)new fn_004ae5c0(third);
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00591b70, (u32)fn_00591dc0, 1, 0, 0);
    if (result != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, first, 1);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, second, 1);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, fourth, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(4, (u32)(s32)(s16)fifth, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(5, (u32)(s32)(s16)sixth, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(6, object, 0);
        result = ((T *)(u32)g_00b74450)->fn_007ff270(7, seventh, 0);
    }
    return result;
}

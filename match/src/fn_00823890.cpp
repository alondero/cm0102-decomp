#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
extern "C" u8 g_00ae3138[];
extern "C" u8 g_00b74450[];
struct fn_005d7ad0 { u8 body[0x31b]; fn_005d7ad0(u8 *); };
void fn_00823950();
void fn_008259a0();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(s32, s8 *, s32);
};

void fn_00823890(u32 arg_04)
{
    u32 alloc;
    u32 result;
    u32 eax_result;
    eax_result = 0;
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00823950, (u32)fn_008259a0, 1, 0, 0) != 0) {
        result = (u32)new fn_005d7ad0((u8 *)*(u32 *)g_00ae3138);
        ((T *)(u32)g_00b74450)->fn_007ff270(0, (s8 *)result, 0);
        eax_result = ((T *)(u32)g_00b74450)->fn_007ff270(1, (s8 *)arg_04, 0);
    }
    eax_result;
}

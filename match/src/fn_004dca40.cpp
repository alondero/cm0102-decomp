#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 previous;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
void fn_004dcb30();
void fn_004dcd70();
struct T {
    u32 fn_00785830(u32);
    u32 fn_00786b70(u32, u32, void *);
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    void fn_007ff270(u32, u32, u32);
};

void fn_004dca40(u32 arg1, u32 arg2)
{
    u32 first_value;
    u32 second_value;
    u32 choice0;
    u32 choice2;
    u32 menu_result;
    Message o_local_area(0u, 0u);
    second_value = arg2;
    first_value = arg1;
    menu_result = *(u32 *)g_00b7431c;
    ((T *)menu_result)->fn_00786b70(first_value, second_value, (void *)(u8 *)&o_local_area);
    choice0 = ((T *)(void *)(u8 *)&o_local_area)->fn_00785830(0u);
    choice2 = ((T *)(void *)(u8 *)&o_local_area)->fn_00785830(2u);
    menu_result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_004dcb30, (u32)fn_004dcd70, 1u, 0u, 0u);
    if (menu_result != 0u) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0u, first_value, 0u);
        ((T *)(u32)g_00b74450)->fn_007ff270(1u, second_value, 0u);
        ((T *)(u32)g_00b74450)->fn_007ff270(2u, choice0, 0u);
        ((T *)(u32)g_00b74450)->fn_007ff270(3u, choice2, 0u);
    }
}

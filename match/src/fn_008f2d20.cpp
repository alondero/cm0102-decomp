#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f54[];
u32 fn_008f2e10(u32, u32, u32);
void fn_008f24c0();
void fn_008f2800();
struct T {
    u32 fn_00785830(u32);
    u32 fn_00786b70(u32, u32, u32);
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
    u32 fn_008c61e0(u32);
};

u32 fn_008f2d20(u32 first, u32 second)
{
    u32 work;
    u32 receiver;
    u32 value;
    u32 other;
    u32 pointer;
    u32 record;
    u32 eax;
    Message o_scratch(0, 0);
    receiver = *(u32 *)g_00b7431c;
    ((T *)receiver)->fn_00786b70(first, second, (u32)(u8 *)&o_scratch);
    value = ((T *)(u32)(u8 *)&o_scratch)->fn_00785830(6);
    other = ((T *)(u32)(u8 *)&o_scratch)->fn_00785830(7);
    receiver = *(u32 *)g_00de1f54;
    pointer = ((T *)receiver)->fn_008c61e0(value);
    record = *(u32 *)pointer;
    if (record && *(u32 *)(record + 0x24) != other) {
        goto create_l;
    }
    if (*(u8 *)(record + 0x2c) == 3) {
        goto create_l;
    }
    eax = fn_008f2e10(pointer, first, second);
    return eax;
create_l:;
    eax = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f24c0, (u32)fn_008f2800, 1, 0, 0);
    if (eax) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, record, 0);
        eax = ((T *)(u32)g_00b74450)->fn_007ff270(1, other, 0);
    }
    return eax;
}

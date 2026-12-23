#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f54[];
u32 fn_008e9350(u32, u32);
void fn_008f24c0();
void fn_008f2800();
struct T {
    u32 fn_00785830(u32);
    u32 fn_00786b70(u32, u32, u32);
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
    u32 fn_008c61e0(u32);
};

u32 fn_008f1830(u32 person, u32 type)
{
    u32 receiver;
    u32 first;
    u32 second;
    u32 pointer;
    u32 record;
    u32 club;
    u32 index;
    u32 table;
    u32 result;
    u8 status;
    Message o_work(0, 0);
    receiver = *(u32 *)g_00b7431c;
    ((T *)receiver)->fn_00786b70(person, type, (u32)(u8 *)&o_work);
    first = ((T *)(u8 *)&o_work)->fn_00785830(6);
    second = ((T *)(u8 *)&o_work)->fn_00785830(7);
    receiver = *(u32 *)g_00de1f54;
    pointer = ((T *)receiver)->fn_008c61e0(first);
    record = *(u32 *)pointer;
    if (*(u32 *)(record + 0x24u) == second) {
        status = *(u8 *)(record + 0x2cu);
        if (status != 3 && status != 2) {
            result = fn_008e9350(*(u32 *)g_00ae23bc + *(u32 *)(record + 0xcu) * 110u, pointer);
            goto done_l;
        }
    }
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f24c0, (u32)fn_008f2800, 1, 0, 0);
    if (result != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, record, 0);
        result = ((T *)(u32)g_00b74450)->fn_007ff270(1, second, 0);
    }
done_l:;
    return result;
}
